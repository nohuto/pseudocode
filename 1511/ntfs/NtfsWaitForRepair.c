/*
 * XREFs of NtfsWaitForRepair @ 0x1C0043FD8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsWaitForRepair(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  unsigned __int32 v8; // edi
  int v9; // r8d
  __int16 *v10; // rax
  __int16 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rdi
  struct _KEVENT *v14; // rdi
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // r9
  volatile signed __int32 *p_Lock; // r15
  struct _KEVENT *v19; // r12
  KSPIN_LOCK *p_Blink; // r13
  KIRQL v21; // al
  int Blink_high; // ecx
  __int64 v23; // r9
  KIRQL NewIrql; // [rsp+88h] [rbp+10h]
  NTSTATUS v26; // [rsp+90h] [rbp+18h]
  struct _KEVENT *v27; // [rsp+98h] [rbp+20h]

  v6 = *(_QWORD *)(a2 + 184);
  v7 = 0;
  if ( *(_DWORD *)(v6 + 16) < 2u )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018415);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 3018416;
LABEL_41:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      return v8;
    }
    return v8;
  }
  v10 = *(__int16 **)(a2 + 24);
  if ( !v10 )
  {
    v8 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741592, 3018425);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 3018426;
      goto LABEL_41;
    }
    return v8;
  }
  v11 = *v10;
  v12 = *(_QWORD *)(v6 + 48);
  v13 = *(_QWORD *)(v12 + 24);
  if ( v13 )
  {
    v14 = *(struct _KEVENT **)(v13 + 176);
    v27 = v14;
    v15 = *(_QWORD *)(v12 + 32);
    if ( !v15 )
      goto LABEL_16;
    v16 = *(unsigned __int8 *)(v15 + 88);
  }
  else
  {
    v16 = 1;
    v14 = v27;
  }
  if ( v16 != 1 )
  {
LABEL_16:
    LOBYTE(a3) = 1;
    NtfsAcquireSharedVcb(a1, v14, a3);
    if ( (v14->Header.SignalState & 1) != 0 )
    {
      if ( v11 )
      {
        p_Lock = &v14[235].Header.Lock;
        v19 = (struct _KEVENT *)((char *)v14 + 5648);
      }
      else
      {
        p_Lock = (volatile signed __int32 *)&v14[236].Header.WaitListHead;
        v19 = (struct _KEVENT *)((char *)v14 + 5680);
      }
      v26 = 0;
      p_Blink = (KSPIN_LOCK *)&v14[232].Header.WaitListHead.Blink;
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v14[232].Header.WaitListHead.Blink);
      NewIrql = v21;
      Blink_high = HIDWORD(v14[233].Header.WaitListHead.Blink);
      if ( (Blink_high & 1) != 0 || LODWORD(v14[233].Header.WaitListHead.Blink) )
      {
        _InterlockedIncrement(p_Lock);
        KeClearEvent(v19);
        KeReleaseSpinLock((PKSPIN_LOCK)&v14[232].Header.WaitListHead.Blink, NewIrql);
        KeSetEvent(v27 + 234, 0, 0);
        KeWaitForSingleObject(v19, Executive, 0, 0, 0LL);
        _InterlockedDecrement(p_Lock);
        v14 = v27;
      }
      else
      {
        if ( (Blink_high & 2) == 0 || (dword_1C0073F50 & 0x4000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073739776, 3018539);
          v26 = -1073739776;
          v14 = v27;
          v21 = NewIrql;
        }
        KeReleaseSpinLock(p_Blink, v21);
      }
      ExReleaseResourceLite((PERESOURCE)&v14[90].Header.WaitListHead.Blink);
      if ( (_BYTE)NtfsStatusDebugFlags && v26 )
        NtfsStatusTraceAndDebugInternal(a1, v26, 3018551);
      v8 = v26;
      LOBYTE(v7) = v26 >= 0;
      LOBYTE(v23) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v26, v23, v7);
    }
    else
    {
      ExReleaseResourceLite((PERESOURCE)&v14[90].Header.WaitListHead.Blink);
      v8 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3018456);
      LOBYTE(v17) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v17, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 3018457;
        goto LABEL_41;
      }
    }
    return v8;
  }
  v8 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018438);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v9 = 3018440;
    goto LABEL_41;
  }
  return v8;
}
