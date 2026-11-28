/*
 * XREFs of NtfsZeroDaxRange @ 0x1C0035A5C
 * Callers:
 *     NtfsZeroData @ 0x1C0113F74 (NtfsZeroData.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C0006D50 (NtfsSnapshotScbInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000EC50 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsWriteBytes @ 0x1C001680C (NtfsWriteBytes.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 */

char __fastcall NtfsZeroDaxRange(__int64 a1, __int64 a2, _FILE_OBJECT *a3, LARGE_INTEGER a4, __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rbx
  signed __int64 v11; // rcx
  int v12; // eax
  signed __int64 v13; // rbx
  int v14; // edx
  signed __int64 v15; // rcx
  bool v16; // zf
  signed __int64 v17; // rsi
  int v18; // edx
  signed __int64 v19; // rcx
  bool v20; // zf
  signed __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rcx
  char v25; // [rsp+41h] [rbp-87h]
  signed __int64 v26; // [rsp+48h] [rbp-80h]
  struct _CC_FILE_SIZES v27; // [rsp+68h] [rbp-60h] BYREF

  v25 = 0;
  v9 = a5 - a4.QuadPart;
  NtfsWriteBytes(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL),
    a2,
    a4,
    0LL,
    -*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 356LL) & (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168)
                                                                                             + 88LL)
                                                                                 + 356LL)
                                                                     + a5
                                                                     - a4.LowPart
                                                                     - 1),
    0);
  v26 = v9 + a4.QuadPart;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 8);
  NtfsSnapshotScbInternal((_QWORD *)a1, a2, 0);
  v10 = a2 + 144;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v11 = *(_QWORD *)(a2 + 32);
  if ( v26 > v11 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      v26 = *(_QWORD *)(a2 + 32);
      goto LABEL_37;
    }
    v12 = *(_DWORD *)(a2 + 184);
    if ( (v12 & 0x20000) == 0 || v11 >= v26 )
      goto LABEL_36;
    v13 = *(_QWORD *)(a2 + 448);
    if ( v26 < v13 )
      v13 = v26;
    if ( v13 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_36;
    if ( (v12 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 329871LL);
    v14 = *(_DWORD *)(a2 + 184);
    if ( (v14 & 0x20000) != 0 )
    {
      v15 = *(_QWORD *)(a2 + 448);
      if ( v15 < v13 )
      {
        v16 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_31;
      }
      if ( *(_QWORD *)(a2 + 40) > v13 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          if ( v13 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v14 & 0x200) != 0 && v15 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329871LL);
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v17 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v17 < v15 )
            {
              if ( (v14 & 0x200) != 0 && v15 != v17 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329871LL);
              *(_QWORD *)(a2 + 448) = v17;
            }
          }
          goto LABEL_35;
        }
        if ( (v14 & 0x200) == 0 )
          goto LABEL_34;
        v16 = v15 == v13;
LABEL_31:
        if ( !v16 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329871LL);
LABEL_34:
        *(_QWORD *)(a2 + 448) = v13;
      }
    }
LABEL_35:
    *(_QWORD *)(a2 + 40) = v13;
LABEL_36:
    *(_QWORD *)(a2 + 32) = v26;
    v25 = 1;
    v10 = a2 + 144;
  }
LABEL_37:
  if ( v26 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 329878LL);
    v18 = *(_DWORD *)(a2 + 184);
    if ( (v18 & 0x20000) == 0 )
      goto LABEL_59;
    v19 = *(_QWORD *)(a2 + 448);
    if ( v19 >= v26 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v26 )
      {
LABEL_59:
        *(_QWORD *)(a2 + 40) = v26;
        goto LABEL_60;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v26 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v21 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v21 < v19 )
        {
          if ( (v18 & 0x200) != 0 && v19 != v21 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329878LL);
          *(_QWORD *)(a2 + 448) = v21;
        }
        goto LABEL_59;
      }
      if ( (v18 & 0x200) == 0 )
      {
LABEL_58:
        *(_QWORD *)(a2 + 448) = v26;
        goto LABEL_59;
      }
      v20 = v19 == v26;
    }
    else
    {
      v20 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v20 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329878LL);
    goto LABEL_58;
  }
LABEL_60:
  v27 = *(struct _CC_FILE_SIZES *)(a2 + 24);
  FsRtlReleaseHeaderMutex(a2 + 104, v10);
  NtfsWriteFileSizes(a1, 1, 1);
  NtfsUpdateScbFromFileObject((__int64)a3, a2, 0);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v25 )
  {
    v22 = *((_QWORD *)a3 + 5);
    if ( v22 )
    {
      v23 = *(_QWORD *)(v22 + 8);
      if ( v23 )
      {
        if ( v27.FileSize.QuadPart > *(_QWORD *)(v23 + 8) )
          NtfsSetBothCacheSizes(a1, a3, &v27, a2);
      }
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  return 1;
}
