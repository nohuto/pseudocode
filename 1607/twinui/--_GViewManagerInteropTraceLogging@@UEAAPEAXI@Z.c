/*
 * XREFs of ??_GViewManagerInteropTraceLogging@@UEAAPEAXI@Z @ 0x18054A010
 * Callers:
 *     ??1?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAA@XZ @ 0x1801A90E8 (--1-$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ @ 0x1801AA31C (--1-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VViewManagerInteropTraceLogging@@@details@wil@@QEAA@XZ @ 0x1801AA364 (--1-$static_lazy@VViewManagerInteropTraceLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VPrivilegedOperationsTraceLogging@@@details@wil@@QEAA@XZ @ 0x1801AA3AC (--1-$static_lazy@VPrivilegedOperationsTraceLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAA@XZ @ 0x1801AA3F4 (--1-$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1801AA43C (--1-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x1801AA484 (--1-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@@details@wil@@QEAA@XZ @ 0x1801AA4CC (--1-$static_lazy@VChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VIamTraceLogging@@@details@wil@@QEAA@XZ @ 0x1801AA514 (--1-$static_lazy@VIamTraceLogging@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18012C328 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

ViewManagerInteropTraceLogging *__fastcall ViewManagerInteropTraceLogging::`scalar deleting destructor'(
        ViewManagerInteropTraceLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
