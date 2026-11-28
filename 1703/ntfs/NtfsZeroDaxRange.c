/*
 * XREFs of NtfsZeroDaxRange @ 0x1C003953C
 * Callers:
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 * Callees:
 *     NtfsWriteBytes @ 0x1C000416C (NtfsWriteBytes.c)
 *     NtfsSnapshotScbInternal @ 0x1C0009210 (NtfsSnapshotScbInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0018AC0 (NtfsUpdateScbFromFileObject.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 */

char __fastcall NtfsZeroDaxRange(__int64 a1, __int64 a2, _FILE_OBJECT *a3, LARGE_INTEGER a4, __int64 a5)
{
  LONGLONG v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // r8
  signed __int64 v12; // rcx
  int v13; // eax
  signed __int64 v14; // rbx
  int v15; // edx
  signed __int64 v16; // rcx
  bool v17; // zf
  signed __int64 v18; // rsi
  int v19; // edx
  signed __int64 v20; // rcx
  bool v21; // zf
  signed __int64 v22; // rsi
  int v23; // r9d
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rcx
  char v28; // [rsp+41h] [rbp-87h]
  signed __int64 v29; // [rsp+48h] [rbp-80h]
  struct _CC_FILE_SIZES v30; // [rsp+68h] [rbp-60h] BYREF

  v28 = 0;
  v9 = a5 - a4.QuadPart;
  NtfsWriteBytes(a1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL), a2, a4, 0LL, a5 - a4.LowPart, 0);
  v29 = v9 + a4.QuadPart;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 8);
  NtfsSnapshotScbInternal((_QWORD *)a1, a2, 0);
  v10 = a2 + 144;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144, v11);
  v12 = *(_QWORD *)(a2 + 32);
  if ( v29 > v12 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      v29 = *(_QWORD *)(a2 + 32);
      goto LABEL_37;
    }
    v13 = *(_DWORD *)(a2 + 184);
    if ( (v13 & 0x20000) == 0 || v12 >= v29 )
      goto LABEL_36;
    v14 = *(_QWORD *)(a2 + 448);
    if ( v29 < v14 )
      v14 = v29;
    if ( v14 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_36;
    if ( (v13 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 329874LL);
    v15 = *(_DWORD *)(a2 + 184);
    if ( (v15 & 0x20000) != 0 )
    {
      v16 = *(_QWORD *)(a2 + 448);
      if ( v16 < v14 )
      {
        v17 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_31;
      }
      if ( *(_QWORD *)(a2 + 40) > v14 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          if ( v14 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v15 & 0x200) != 0 && v16 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329874LL);
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v18 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v18 < v16 )
            {
              if ( (v15 & 0x200) != 0 && v16 != v18 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329874LL);
              *(_QWORD *)(a2 + 448) = v18;
            }
          }
          goto LABEL_35;
        }
        if ( (v15 & 0x200) == 0 )
          goto LABEL_34;
        v17 = v16 == v14;
LABEL_31:
        if ( !v17 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329874LL);
LABEL_34:
        *(_QWORD *)(a2 + 448) = v14;
      }
    }
LABEL_35:
    *(_QWORD *)(a2 + 40) = v14;
LABEL_36:
    *(_QWORD *)(a2 + 32) = v29;
    v28 = 1;
    v10 = a2 + 144;
  }
LABEL_37:
  if ( v29 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 329881LL);
    v19 = *(_DWORD *)(a2 + 184);
    if ( (v19 & 0x20000) == 0 )
      goto LABEL_59;
    v20 = *(_QWORD *)(a2 + 448);
    if ( v20 >= v29 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v29 )
      {
LABEL_59:
        *(_QWORD *)(a2 + 40) = v29;
        goto LABEL_60;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v29 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v22 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v22 < v20 )
        {
          if ( (v19 & 0x200) != 0 && v20 != v22 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329881LL);
          *(_QWORD *)(a2 + 448) = v22;
        }
        goto LABEL_59;
      }
      if ( (v19 & 0x200) == 0 )
      {
LABEL_58:
        *(_QWORD *)(a2 + 448) = v29;
        goto LABEL_59;
      }
      v21 = v20 == v29;
    }
    else
    {
      v21 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v21 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329881LL);
    goto LABEL_58;
  }
LABEL_60:
  v30 = *(struct _CC_FILE_SIZES *)(a2 + 24);
  FsRtlReleaseHeaderMutex(a2 + 104, v10);
  LOBYTE(v23) = 1;
  NtfsWriteFileSizes(a1, a2, 0, v23, 1, 1);
  NtfsUpdateScbFromFileObject((__int64)a3, a2, 0);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v28 )
  {
    v25 = *((_QWORD *)a3 + 5);
    if ( v25 )
    {
      v26 = *(_QWORD *)(v25 + 8);
      if ( v26 )
      {
        if ( v30.FileSize.QuadPart > *(_QWORD *)(v26 + 8) )
          NtfsSetBothCacheSizes(a1, a3, &v30, a2);
      }
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v24);
  return 1;
}
