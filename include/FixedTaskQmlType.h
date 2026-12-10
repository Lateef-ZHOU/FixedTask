#pragma once
#include <QtQml/qqml.h>
#include <QtQml/qqmlregistration.h>
#include "FixedTask.h"

QML_DECLARE_TYPEINFO(FixedTask, QML_HAS_ATTACHED_PROPERTIES)

struct FixedTaskQmlType
{
    Q_GADGET
    QML_FOREIGN(FixedTask)
    QML_NAMED_ELEMENT(FixedTask)
    QML_ATTACHED(FixedTask)
    QML_UNCREATABLE("由对应 QML 官邸创建和拥有")
};

static_assert(ValueObject<FixedTaskQmlType>);
