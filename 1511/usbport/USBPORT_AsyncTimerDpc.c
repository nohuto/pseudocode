/*
 * XREFs of USBPORT_AsyncTimerDpc @ 0x1C001E570
 * Callers:
 *     USBPORT_AsyncTimerDpcHighRes @ 0x1C001E560 (USBPORT_AsyncTimerDpcHighRes.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000FCD0 (USBPORT_Core_DecIoRequestCount.c)
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C334 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003CBB4 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_AsyncTimerDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rbp
  ULONG_PTR v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  KIRQL v9; // al
  _QWORD *v10; // r8
  PVOID *v11; // rdx
  KIRQL v12; // bl
  __int64 v13; // rdx
  __int64 v14; // rcx
  const wchar_t *v15; // r8
  __int64 v16; // rax
  __int64 TimeStampInMicroSeconds; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+38h] [rbp-30h]
  __int64 v19; // [rsp+40h] [rbp-28h]

  TimeStampInMicroSeconds = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v18 = 0LL;
    v19 = 0LL;
  }
  v5 = *((_QWORD *)DeferredContext + 3);
  v6 = *(_QWORD *)(v5 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  v7 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1297381729;
    *(_QWORD *)(v8 + 8) = v5;
    *(_QWORD *)(v8 + 16) = DeferredContext;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  USBPORT_AssertSig((ULONG_PTR)DeferredContext, *((_DWORD *)DeferredContext + 4), 0x4D49546Du);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4712));
  v10 = *(_QWORD **)DeferredContext;
  v11 = (PVOID *)*((_QWORD *)DeferredContext + 1);
  if ( *(char **)(*(_QWORD *)DeferredContext + 8LL) != DeferredContext || *v11 != DeferredContext )
    __fastfail(3u);
  *v11 = v10;
  v10[1] = v11;
  *(_QWORD *)DeferredContext = 0LL;
  *((_QWORD *)DeferredContext + 1) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4712), v9);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4704));
  (*((void (__fastcall **)(_QWORD, char *))DeferredContext + 27))(*(_QWORD *)(v6 + 1088), DeferredContext + 240);
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4704), v12);
  DeferredContext[208] = 0;
  USBPORT_Core_DecIoRequestCount(*(_QWORD *)(v6 + 16), DeferredContext + 160, 1);
  v14 = *((_QWORD *)DeferredContext + 29);
  if ( v14 )
  {
    LOBYTE(v13) = 1;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExDeleteTimer)(v14, v13, 0LL, 0LL);
  }
  ExFreePoolWithTag(DeferredContext, 0x70627375u);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v18 = USBPort_GetTimeStampInMicroSeconds();
    v19 = v18 - TimeStampInMicroSeconds;
    v15 = L"ASYNCTIMERDPC";
    v16 = 0x7FFFLL;
    do
    {
      if ( !*v15 )
        break;
      ++v15;
      --v16;
    }
    while ( v16 );
    if ( v16 )
      USBPORT_EtwWriteCodeExecutionTime(
        v5,
        (unsigned int)&TimeStampInMicroSeconds,
        (_DWORD)v15,
        (unsigned int)L"ASYNCTIMERDPC",
        (unsigned __int16)(2 * (0x7FFF - v16)));
  }
}
