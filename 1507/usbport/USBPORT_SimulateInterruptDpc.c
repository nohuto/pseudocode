/*
 * XREFs of USBPORT_SimulateInterruptDpc @ 0x1C003F110
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C00371CC (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C0C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C944 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_SimulateInterruptDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v5; // rbx
  __int64 v6; // rdx
  const wchar_t *v7; // rdx
  __int64 v8; // rax
  LARGE_INTEGER TimeStampInMicroSeconds; // [rsp+38h] [rbp-30h] BYREF
  LARGE_INTEGER v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]

  TimeStampInMicroSeconds.QuadPart = 0LL;
  v10.QuadPart = 0LL;
  v11 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v10.QuadPart = 0LL;
    v11 = 0LL;
  }
  v5 = DeferredContext[8];
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F444648u);
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v5 + 1880))
    || !KeInsertQueueDpc((PRKDPC)(v5 + 4720), 0LL, (PVOID)1) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 1880));
  }
  v6 = _InterlockedExchange64((volatile __int64 *)(v5 + 5232), 0LL);
  USBPORT_Core_UnlinkAndFreeIoRequest(v6, v6);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds.QuadPart )
  {
    v10 = USBPort_GetTimeStampInMicroSeconds();
    v11 = v10.QuadPart - TimeStampInMicroSeconds.QuadPart;
    v7 = L"SIMULATEDPC";
    v8 = 0x7FFFLL;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v8;
    }
    while ( v8 );
    if ( v8 )
      USBPORT_EtwWriteCodeExecutionTime(
        (__int64)DeferredContext,
        (__int64)&TimeStampInMicroSeconds,
        0x7FFF - v8,
        (__int64)L"SIMULATEDPC",
        (unsigned __int16)(2 * (0x7FFF - v8)));
  }
}
