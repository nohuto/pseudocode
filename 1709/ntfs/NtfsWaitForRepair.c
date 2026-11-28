/*
 * XREFs of NtfsWaitForRepair @ 0x1C004A550
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsWaitForRepair(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned int v7; // edi
  __int64 v8; // r8
  __int16 *v9; // rax
  __int16 v10; // r15
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdi
  __int64 v14; // r9
  volatile signed __int32 *v15; // r15
  struct _KEVENT *v16; // r12
  KSPIN_LOCK *v17; // r13
  KIRQL v18; // al
  int v19; // ecx
  __int64 v20; // r9
  _BYTE v22[8]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v23[8]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v24[9]; // [rsp+50h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+A8h] [rbp+10h]
  int v26; // [rsp+B0h] [rbp+18h]
  __int64 v27; // [rsp+B8h] [rbp+20h] BYREF

  v6 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v6 + 16) >= 2u )
  {
    v9 = (__int16 *)*((_QWORD *)a2 + 3);
    if ( v9 )
    {
      v10 = *v9;
      if ( (unsigned int)NtfsDecodeFileObject(
                           a1,
                           *(_QWORD *)(v6 + 48),
                           (__int64)&v27,
                           v24,
                           (__int64)v23,
                           (__int64)v22,
                           0) == 1 )
      {
        v7 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018438LL);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v8 = 3018440LL;
          goto LABEL_37;
        }
      }
      else
      {
        LOBYTE(v11) = 1;
        v13 = v27;
        NtfsAcquireSharedVcb(a1, v27, v11);
        if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
        {
          if ( v10 )
          {
            v15 = (volatile signed __int32 *)(v13 + 5632);
            v16 = (struct _KEVENT *)(v13 + 5640);
          }
          else
          {
            v15 = (volatile signed __int32 *)(v13 + 5664);
            v16 = (struct _KEVENT *)(v13 + 5672);
          }
          v26 = 0;
          v17 = (KSPIN_LOCK *)(v13 + 5576);
          v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5576));
          NewIrql = v18;
          v19 = *(_DWORD *)(v13 + 5604);
          if ( (v19 & 1) != 0 || *(_DWORD *)(v13 + 5600) )
          {
            _InterlockedIncrement(v15);
            KeClearEvent(v16);
            KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5576), NewIrql);
            KeSetEvent((PRKEVENT)(v27 + 5608), 0, 0);
            KeWaitForSingleObject(v16, Executive, 0, 0, 0LL);
            _InterlockedDecrement(v15);
            v13 = v27;
          }
          else
          {
            if ( (v19 & 2) == 0 || (dword_1C00841F0 & 0x4000) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221227520LL, 3018539LL);
              v26 = -1073739776;
              v13 = v27;
              v18 = NewIrql;
            }
            KeReleaseSpinLock(v17, v18);
          }
          ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
          if ( (_BYTE)NtfsStatusDebugFlags && v26 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v26, 3018551LL);
          v7 = v26;
          LOBYTE(v20) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, v26, v20, v26 >= 0);
        }
        else
        {
          ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
          v7 = -1073741202;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3018456LL);
          LOBYTE(v14) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v14, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v8 = 3018457LL;
            goto LABEL_37;
          }
        }
      }
    }
    else
    {
      v7 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3018425LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 3018426LL;
        goto LABEL_37;
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018415LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 3018416LL;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return v7;
}
