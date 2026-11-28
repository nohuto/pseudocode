/*
 * XREFs of NtfsWaitForRepair @ 0x1C0046B54
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsWaitForRepair(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  unsigned __int32 v7; // edi
  __int64 v8; // r8
  __int16 *v9; // rax
  __int16 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // r15
  struct _KEVENT *v19; // r13
  KSPIN_LOCK *v20; // r12
  KIRQL v21; // al
  int v22; // ecx
  __int64 v23; // r9
  KIRQL NewIrql; // [rsp+88h] [rbp+10h]
  signed __int32 v26; // [rsp+90h] [rbp+18h]
  __int64 v27; // [rsp+98h] [rbp+20h]

  v6 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v6 + 16) < 2u )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018415LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018416LL;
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
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 3018425LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018426LL;
      goto LABEL_41;
    }
    return v7;
  }
  v10 = *v9;
  v11 = *(_QWORD *)(v6 + 48);
  v12 = *(_QWORD *)(v11 + 24);
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 176);
    v27 = v13;
    v14 = *(_QWORD *)(v11 + 32);
    if ( !v14 )
      goto LABEL_16;
    v15 = *(unsigned __int8 *)(v14 + 88);
  }
  else
  {
    v15 = 1;
    v13 = v27;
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
        v17 = 5704LL;
        v18 = 5696LL;
      }
      else
      {
        v17 = 5736LL;
        v18 = 5728LL;
      }
      v19 = (struct _KEVENT *)(v17 + v13);
      v26 = 0;
      v20 = (KSPIN_LOCK *)(v13 + 5640);
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5640));
      NewIrql = v21;
      v22 = *(_DWORD *)(v13 + 5668);
      if ( (v22 & 1) != 0 || *(_DWORD *)(v13 + 5664) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v18 + v13));
        KeClearEvent(v19);
        KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5640), NewIrql);
        KeSetEvent((PRKEVENT)(v27 + 5672), 0, 0);
        KeWaitForSingleObject(v19, Executive, 0, 0, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v18 + v13));
        v13 = v27;
      }
      else
      {
        if ( (v22 & 2) == 0 || (dword_1C007F1D0 & 0x4000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 3018539LL);
          v26 = -1073739776;
          v13 = v27;
          v21 = NewIrql;
        }
        KeReleaseSpinLock(v20, v21);
      }
      ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
      if ( NtfsStatusDebugFlags && v26 )
        NtfsStatusTraceAndDebugInternal(a1, v26, 3018551LL);
      v7 = v26;
      LOBYTE(v23) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v26, v23, v26 >= 0);
    }
    else
    {
      ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
      v7 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3018456LL);
      LOBYTE(v16) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v16, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3018457LL;
        goto LABEL_41;
      }
    }
    return v7;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018438LL);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 3018440LL;
    goto LABEL_41;
  }
  return v7;
}
