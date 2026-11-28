/*
 * XREFs of NtfsBuildNormalizedName2 @ 0x1C0185E30
 * Callers:
 *     NtfsBuildPathNameForEventLog @ 0x1C01864AC (NtfsBuildPathNameForEventLog.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00A417C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 */

__int64 __fastcall NtfsBuildNormalizedName2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _UNICODE_STRING *a5,
        _BYTE *a6)
{
  __int64 v8; // r15
  __int64 v9; // r14
  char v10; // r12
  unsigned int v11; // ebx
  signed __int64 v12; // rbx
  __int16 v13; // dx
  _DWORD *Fcb; // rax
  int v15; // eax
  char v17; // [rsp+42h] [rbp-76h]
  char v18; // [rsp+44h] [rbp-74h]
  char v19[3]; // [rsp+45h] [rbp-73h] BYREF
  int v20; // [rsp+48h] [rbp-70h]
  PVOID Bcb; // [rsp+50h] [rbp-68h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+58h] [rbp-60h] BYREF
  __int64 v23; // [rsp+60h] [rbp-58h]
  _DWORD *v24; // [rsp+68h] [rbp-50h]
  PVOID v25[2]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+D0h] [rbp+18h]
  char v28; // [rsp+D8h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  v26 = a2;
  v23 = *(_QWORD *)(a1 + 64);
  v8 = v23;
  v18 = 0;
  v17 = 0;
  v9 = 0LL;
  v24 = 0LL;
  Bcb = 0LL;
  v10 = 0;
  *a6 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v8 + 2184)) )
  {
    NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v8, 1);
    v18 = 1;
  }
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    v11 = -1073741202;
    goto LABEL_37;
  }
  if ( !a4 && (v26 & 0xFFFFFFFFFFF0LL) == 0 && (v26 & 0xFFFFFFFFFFFFLL) != 5 )
  {
    v11 = -1073741275;
    goto LABEL_37;
  }
  v12 = (unsigned __int64)(unsigned int)v26 << *(_BYTE *)(v8 + 484);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0LL, 0);
  v17 = 1;
  if ( v12 >= *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL) || WORD2(v26) )
  {
    v11 = -1073741809;
    goto LABEL_37;
  }
  NtfsReadMftRecord(a1, v8, (int *)&v26, 0LL, 0, &Bcb, v25);
  v13 = *((_WORD *)v25[0] + 11);
  if ( (v13 & 1) == 0 || *((_QWORD *)v25[0] + 4) || HIWORD(v26) && *((_WORD *)v25[0] + 8) != HIWORD(v26) )
  {
LABEL_35:
    v11 = -1073741533;
    v20 = -1073741533;
    goto LABEL_37;
  }
  if ( v28 || (v13 & 4) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
    Fcb = NtfsCreateFcb(a1, v8, 0LL, v26, 6, (char *)&SearchResult);
    v9 = (__int64)Fcb;
    v24 = Fcb;
    if ( (SearchResult & 2) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 4334716LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4334716LL);
    }
    ++Fcb[7];
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 2) )
    {
      v10 = 1;
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL));
      v17 = 0;
    }
    else
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL));
      v17 = 0;
      NtfsAcquireFcbWithPaging(a1, v9, 0LL, 0);
      v10 = 1;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
    }
    --*(_DWORD *)(v9 + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
    NtfsPinMftRecord(a1, v8, (int *)&v26, 1, &Bcb, (__int64 *)v25, 0LL);
    if ( (*(_DWORD *)(v9 + 4) & 1) == 0
      && (*((_BYTE *)v25[0] + 22) & 1) != 0
      && !*((_QWORD *)v25[0] + 4)
      && (!HIWORD(v26) || *((_WORD *)v25[0] + 8) == HIWORD(v26)) )
    {
      v11 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, v9, a5, a6, 1, v27);
      v20 = v11;
      goto LABEL_37;
    }
    goto LABEL_35;
  }
  v11 = -1073741275;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 4334688LL);
  v20 = -1073741275;
  v9 = (__int64)v24;
  v10 = 0;
LABEL_37:
  if ( v9 && v10 )
  {
    v15 = *(_DWORD *)(v9 + 8);
    if ( (!v15 || v15 == 6) && !*(_WORD *)(v9 + 12) )
    {
      NtfsReleaseFcbWithPaging(a1, v9);
      v10 = 0;
    }
    if ( v10 && ((*(_BYTE *)(v9 + 4) & 1) != 0 || (SearchResult & 1) == 0) && !*(_DWORD *)(v9 + 24) )
      NtfsTeardownStructures(a1, v9, 0LL, 1u, v19);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v17 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL));
  if ( v18 )
    ExReleaseResourceLite((PERESOURCE)(v8 + 2184));
  return v11;
}
