/*
 * XREFs of USBPORT_HcReset @ 0x1C00328F0
 * Callers:
 *     USBPORT_HcResetDpc @ 0x1C0032AD0 (USBPORT_HcResetDpc.c)
 *     USBPORT_HcResetWI @ 0x1C0032AF0 (USBPORT_HcResetWI.c)
 * Callees:
 *     USBPORT_MpInterrupts @ 0x1C0007394 (USBPORT_MpInterrupts.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000CA20 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000DDD0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C000DE00 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 *     MPf_PostResetController @ 0x1C0031020 (MPf_PostResetController.c)
 *     MPf_ReinitController @ 0x1C0031130 (MPf_ReinitController.c)
 *     MPf_ResetController @ 0x1C0031220 (MPf_ResetController.c)
 *     MPf_ResetControllerDontReinit @ 0x1C00312D0 (MPf_ResetControllerDontReinit.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0038D30 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C0038E4C (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BF64 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C7E4 (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_HcReset(__int64 a1, _BYTE *a2, char a3)
{
  ULONG_PTR v6; // rbx
  __int64 *i; // rax
  int v8; // ecx
  __int64 v9; // rax
  int v10; // r8d
  const wchar_t *v11; // rcx
  KIRQL v13[8]; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-28h] BYREF
  __int64 TimeStampInMicroSeconds; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]

  TimeStampInMicroSeconds = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v16 = 0LL;
    v17 = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  ++*(_DWORD *)(v6 + 5360);
  USBPORT_HcDisconnectRootHubPorts(a1);
  USBPORT_AcquireEpListLock(a1, v13);
  for ( i = *(__int64 **)(v6 + 4592); i != (__int64 *)(v6 + 4592); i = (__int64 *)*i )
  {
    v8 = *((_DWORD *)i + 8);
    if ( (v8 & 2) == 0 )
      *((_DWORD *)i + 8) = v8 | 0x800;
  }
  USBPORT_ReleaseEpListLock(a1, v13[0]);
  USBPORT_MpInterrupts(a1, 0);
  if ( a3 )
  {
    Interval.QuadPart = -100000LL;
    _InterlockedOr((volatile signed __int32 *)(v6 + 1324), 8u);
    KeDelayExecutionThread(0, 0, &Interval);
    KeFlushQueuedDpcs();
    MPf_ResetControllerDontReinit(v6);
    MPf_PostResetController(v6);
    MPf_ReinitController(v6);
    _InterlockedAnd((volatile signed __int32 *)(v6 + 1324), 0xFFFFFFF7);
  }
  else
  {
    MPf_ResetController(v6);
  }
  USBPORT_MpInterrupts(a1, 1);
  USBPORT_HcReconnectRootHubPorts(a1);
  USBPORT_Core_DecIoRequestCount(a1, a2, 1);
  LOBYTE(v9) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v9) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v9 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v16 = USBPort_GetTimeStampInMicroSeconds();
        v17 = v16 - TimeStampInMicroSeconds;
        v11 = L"HCRESETDPC";
        v9 = 0x7FFFLL;
        do
        {
          if ( !*v11 )
            break;
          ++v11;
          --v9;
        }
        while ( v9 );
        if ( v9 )
          LOBYTE(v9) = USBPORT_EtwWriteCodeExecutionTime(
                         a1,
                         (unsigned int)&TimeStampInMicroSeconds,
                         v10,
                         (unsigned int)L"HCRESETDPC",
                         (unsigned __int16)(2 * (0x7FFF - v9)));
      }
    }
  }
  return v9;
}
