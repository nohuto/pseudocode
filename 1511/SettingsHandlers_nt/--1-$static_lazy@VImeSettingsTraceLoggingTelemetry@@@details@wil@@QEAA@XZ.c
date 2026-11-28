/*
 * XREFs of ??1?$static_lazy@VImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18000D444
 * Callers:
 *     ??__Fwrapper@?1??Instance@ImeSettingsTraceLoggingTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180018680 (--__Fwrapper@-1--Instance@ImeSettingsTraceLoggingTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_GImeSettingsTraceLoggingTelemetry@@UEAAPEAXI@Z @ 0x1801B0590 (--_GImeSettingsTraceLoggingTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int __fastcall wil::details::static_lazy<ImeSettingsTraceLoggingTelemetry>::~static_lazy<ImeSettingsTraceLoggingTelemetry>(
        __int64 a1)
{
  unsigned int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`ImeSettingsTraceLoggingTelemetry::Instance'::`2'::wrapper,
             1u,
             (PBOOL)&fPending,
             &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (unsigned int)ImeSettingsTraceLoggingTelemetry::`scalar deleting destructor'(
                             (ImeSettingsTraceLoggingTelemetry *)Context,
                             0);
  }
  return result;
}
