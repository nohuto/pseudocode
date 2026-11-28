/*
 * XREFs of USBPORT_SimulateInterruptDpc @ 0x1C001D8F0
 * Callers:
 *     USBPORT_SimulateInterruptDpcHighRes @ 0x1C001D8E0 (USBPORT_SimulateInterruptDpcHighRes.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C334 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003CBB4 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_SimulateInterruptDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  struct _KEVENT *v4; // rsi
  ULONG_PTR v6; // rbx
  _BYTE *v7; // rdi
  __int64 v8; // rbx
  KSPIN_LOCK *v9; // rbp
  KIRQL v10; // al
  _QWORD *v11; // rbx
  _QWORD *v12; // rcx
  _BYTE *v13; // rdx
  __int64 v14; // rbx
  KIRQL v15; // r14
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  int v18; // r8d
  const wchar_t *v19; // rcx
  __int64 v20; // rax
  __int64 TimeStampInMicroSeconds; // [rsp+38h] [rbp-50h] BYREF
  __int64 v22; // [rsp+40h] [rbp-48h]
  __int64 v23; // [rsp+48h] [rbp-40h]

  v4 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v22 = 0LL;
    v23 = 0LL;
  }
  v6 = DeferredContext[8];
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v6 + 1880))
    || !KeInsertQueueDpc((PRKDPC)(v6 + 4720), 0LL, (PVOID)1) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 1880));
  }
  v7 = (_BYTE *)_InterlockedExchange64((volatile __int64 *)(v6 + 5232), 0LL);
  v8 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 64LL);
  v9 = (KSPIN_LOCK *)(v8 + 512);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 512));
  v11 = (_QWORD *)(v8 + 528);
  v12 = (_QWORD *)*v11;
  if ( (_QWORD *)*v11 != v11 )
  {
    while ( 1 )
    {
      v13 = (_BYTE *)v12[4];
      if ( v13 == v7 )
      {
        if ( v13 )
          break;
      }
      v12 = (_QWORD *)*v12;
      if ( v12 == v11 )
        goto LABEL_11;
    }
    v12[4] = 0LL;
    *((_BYTE *)v12 + 49) = 1;
  }
LABEL_11:
  KeReleaseSpinLock(v9, v10);
  v14 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 64LL);
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 512));
  if ( v7 == (_BYTE *)(v14 + 552) )
  {
    --*(_DWORD *)(v14 + 544);
  }
  else
  {
    v16 = *(_QWORD *)v7;
    v17 = (_QWORD *)*((_QWORD *)v7 + 1);
    if ( *(_BYTE **)(*(_QWORD *)v7 + 8LL) != v7 || (_BYTE *)*v17 != v7 )
      __fastfail(3u);
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    *(_QWORD *)v7 = 0LL;
    *((_QWORD *)v7 + 1) = 0LL;
  }
  --*(_DWORD *)(v14 + 520);
  if ( *((_DWORD *)v7 + 7) == 1836348225 && --*(_DWORD *)(v14 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v14 + 776), 1, 0);
  if ( !*(_DWORD *)(v14 + 520) )
    KeSetEvent((PRKEVENT)(v14 + 664), 1, 0);
  if ( *(_QWORD *)(v14 + 528) == v14 + 528 )
    v4 = (struct _KEVENT *)(v14 + 744);
  if ( v7[48] )
  {
    ExFreePoolWithTag(v7, 0);
  }
  else if ( v7 != (_BYTE *)(v14 + 552) )
  {
    memset(v7, 0, 0x38uLL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 512), v15);
  if ( v4 )
    KeSetEvent(v4, 1, 0);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v22 = USBPort_GetTimeStampInMicroSeconds();
    v19 = L"SIMULATEDPC";
    v23 = v22 - TimeStampInMicroSeconds;
    v20 = 0x7FFFLL;
    while ( *v19 )
    {
      ++v19;
      if ( !--v20 )
        return;
    }
    USBPORT_EtwWriteCodeExecutionTime(
      (_DWORD)DeferredContext,
      (unsigned int)&TimeStampInMicroSeconds,
      v18,
      (unsigned int)L"SIMULATEDPC",
      (unsigned __int16)(2 * (0x7FFF - v20)));
  }
}
