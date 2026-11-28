/*
 * XREFs of NtfsWaitForRepair @ 0x1C00441C4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsWaitForRepair(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  unsigned __int32 v7; // edi
  __int64 v8; // r8
  __int16 *v9; // rax
  __int16 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rax
  int v15; // ecx
  volatile signed __int32 *v16; // r15
  struct _KEVENT *v17; // r12
  KSPIN_LOCK *v18; // r13
  KIRQL v19; // al
  int v20; // ecx
  KIRQL NewIrql; // [rsp+88h] [rbp+10h]
  signed __int32 v23; // [rsp+90h] [rbp+18h]
  __int64 v24; // [rsp+98h] [rbp+20h]

  v5 = *((_QWORD *)a2 + 23);
  v6 = 0;
  if ( *(_DWORD *)(v5 + 16) < 2u )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018425LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018426LL;
LABEL_41:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  v9 = (__int16 *)*((_QWORD *)a2 + 3);
  if ( !v9 )
  {
    v7 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 3018435LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018436LL;
      goto LABEL_41;
    }
    return v7;
  }
  v10 = *v9;
  v11 = *(_QWORD *)(v5 + 48);
  v12 = *(_QWORD *)(v11 + 24);
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 176);
    v24 = v13;
    v14 = *(_QWORD *)(v11 + 32);
    if ( !v14 )
      goto LABEL_16;
    v15 = *(unsigned __int8 *)(v14 + 88);
  }
  else
  {
    v15 = 1;
    v13 = v24;
  }
  if ( v15 != 1 )
  {
LABEL_16:
    LOBYTE(a3) = 1;
    NtfsAcquireSharedVcb(a1, v13, a3);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      if ( v10 )
      {
        v16 = (volatile signed __int32 *)(v13 + 5648);
        v17 = (struct _KEVENT *)(v13 + 5656);
      }
      else
      {
        v16 = (volatile signed __int32 *)(v13 + 5680);
        v17 = (struct _KEVENT *)(v13 + 5688);
      }
      v23 = 0;
      v18 = (KSPIN_LOCK *)(v13 + 5592);
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5592));
      NewIrql = v19;
      v20 = *(_DWORD *)(v13 + 5620);
      if ( (v20 & 1) != 0 || *(_DWORD *)(v13 + 5616) )
      {
        _InterlockedIncrement(v16);
        KeClearEvent(v17);
        KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5592), NewIrql);
        KeSetEvent((PRKEVENT)(v24 + 5624), 0, 0);
        KeWaitForSingleObject(v17, Executive, 0, 0, 0LL);
        _InterlockedDecrement(v16);
        v13 = v24;
      }
      else
      {
        if ( (v20 & 2) == 0 || (dword_1C0078E70 & 0x4000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 3018549LL);
          v23 = -1073739776;
          v13 = v24;
          v19 = NewIrql;
        }
        KeReleaseSpinLock(v18, v19);
      }
      ExReleaseResourceLite((PERESOURCE)(v13 + 2184));
      if ( NtfsStatusDebugFlags && v23 )
        NtfsStatusTraceAndDebugInternal(a1, v23, 3018561LL);
      v7 = v23;
      LOBYTE(v6) = v23 >= 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v23, 1u, v6);
    }
    else
    {
      ExReleaseResourceLite((PERESOURCE)(v13 + 2184));
      v7 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3018466LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3018467LL;
        goto LABEL_41;
      }
    }
    return v7;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018448LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 3018450LL;
    goto LABEL_41;
  }
  return v7;
}
