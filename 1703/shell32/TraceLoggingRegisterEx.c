/*
 * XREFs of TraceLoggingRegisterEx @ 0x1800B6570
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180065740 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?StopActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@MEAAXXZ @ 0x1800916A0 (-StopActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@MEAAXXZ.c)
 *     TlgRegisterAggregateProviderEx @ 0x1800A3AF0 (TlgRegisterAggregateProviderEx.c)
 *     ??1Completer@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAA@XZ @ 0x1800B6238 (--1Completer@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

TLG_STATUS __stdcall TraceLoggingRegisterEx(
        TraceLoggingHProvider hProvider,
        TLG_PENABLECALLBACK pEnableCallback,
        PVOID pCallbackContext)
{
  GUID v4; // xmm0
  NTSTATUS v5; // eax
  TLG_STATUS v6; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(GUID *)(*((_QWORD *)hProvider + 1) - 16LL);
  *((_QWORD *)hProvider + 6) = pCallbackContext;
  *((_QWORD *)hProvider + 5) = pEnableCallback;
  ProviderId = v4;
  v5 = EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, hProvider, (PREGHANDLE)hProvider + 4);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 > 0 )
      return (unsigned __int16)v5 | 0x80070000;
  }
  else
  {
    EtwEventSetInformation(
      *((_QWORD *)hProvider + 4),
      (EVENT_INFO_CLASS)2,
      *((PVOID *)hProvider + 1),
      **((unsigned __int16 **)hProvider + 1));
  }
  return v6;
}
