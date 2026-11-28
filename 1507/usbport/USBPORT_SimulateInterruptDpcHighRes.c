/*
 * XREFs of USBPORT_SimulateInterruptDpcHighRes @ 0x1C000D760
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000D830 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000D9A0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C0C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C944 (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_SimulateInterruptDpcHighRes(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // r8d
  const wchar_t *v7; // rcx
  __int64 TimeStampInMicroSeconds; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]

  TimeStampInMicroSeconds = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v10 = 0LL;
    v11 = 0LL;
  }
  v3 = *(_QWORD *)(a2 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v3 + 1880))
    || !KeInsertQueueDpc((PRKDPC)(v3 + 4720), 0LL, (PVOID)1) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 1880));
  }
  v4 = _InterlockedExchange64((volatile __int64 *)(v3 + 5232), 0LL);
  USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v4 + 16), v4);
  USBPORT_Core_DecIoRequestCount(*(_QWORD *)(v4 + 16), v4, 0LL);
  LOBYTE(v5) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v5) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v5 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v10 = USBPort_GetTimeStampInMicroSeconds();
        v7 = L"SIMULATEDPC";
        v11 = v10 - TimeStampInMicroSeconds;
        v5 = 0x7FFFLL;
        while ( *v7 )
        {
          ++v7;
          if ( !--v5 )
            return v5;
        }
        LOBYTE(v5) = USBPORT_EtwWriteCodeExecutionTime(
                       a2,
                       (unsigned int)&TimeStampInMicroSeconds,
                       v6,
                       (unsigned int)L"SIMULATEDPC",
                       (unsigned __int16)(2 * (0x7FFF - v5)));
      }
    }
  }
  return v5;
}
