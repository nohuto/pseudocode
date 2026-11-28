/*
 * XREFs of NtfsBuildNormalizedName2 @ 0x1C011C614
 * Callers:
 *     NtfsBuildPathNameForEventLog @ 0x1C011C5B4 (NtfsBuildPathNameForEventLog.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00BF5F4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 */

__int64 __fastcall NtfsBuildNormalizedName2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _UNICODE_STRING *a5,
        _BYTE *a6)
{
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // r8
  __int16 v11; // dx
  __int64 v12; // r8
  __int64 Fcb; // r14
  unsigned int v14; // ebx
  int v15; // eax
  char v17; // [rsp+40h] [rbp-88h]
  char v18; // [rsp+42h] [rbp-86h]
  char v19; // [rsp+43h] [rbp-85h]
  char v20[4]; // [rsp+44h] [rbp-84h] BYREF
  int v21; // [rsp+48h] [rbp-80h]
  char v22; // [rsp+4Ch] [rbp-7Ch] BYREF
  PVOID Bcb[2]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v24; // [rsp+60h] [rbp-68h]
  __int64 v25; // [rsp+68h] [rbp-60h]
  PVOID v26; // [rsp+70h] [rbp-58h] BYREF
  signed __int64 v27; // [rsp+80h] [rbp-48h]
  __int64 v28; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v29; // [rsp+E0h] [rbp+18h]
  char v30; // [rsp+E8h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v28 = a2;
  v25 = *(_QWORD *)(a1 + 64);
  v8 = v25;
  v19 = 0;
  v18 = 0;
  v9 = 0LL;
  v24 = 0LL;
  Bcb[0] = 0LL;
  v17 = 0;
  *a6 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v8 + 2232)) )
  {
    NtfsAcquireSharedVcb(a1, v8, 1);
    v19 = 1;
  }
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    v14 = -1073741202;
LABEL_34:
    v21 = v14;
    goto LABEL_35;
  }
  if ( !a4 && (v28 & 0xFFFFFFFFFFF0LL) == 0 && (v28 & 0xFFFFFFFFFFFFLL) != 5 )
  {
    v14 = -1073741275;
    goto LABEL_34;
  }
  v27 = (unsigned __int64)(unsigned int)v28 << *(_BYTE *)(v8 + 484);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0LL, 0);
  v18 = 1;
  if ( v27 >= *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL) || WORD2(v28) )
  {
    v14 = -1073741809;
    goto LABEL_34;
  }
  NtfsReadMftRecord(a1, v8, &v28, 0LL, 0, Bcb, &v26);
  v11 = *((_WORD *)v26 + 11);
  if ( (v11 & 1) == 0 || *((_QWORD *)v26 + 4) || HIWORD(v28) && *((_WORD *)v26 + 8) != HIWORD(v28) )
    goto LABEL_29;
  if ( v30 || (v11 & 4) == 0 )
  {
    if ( Bcb[0] )
    {
      CcUnpinData(Bcb[0]);
      Bcb[0] = 0LL;
    }
    Fcb = NtfsCreateFcb(a1, v8, 0LL, v28, 38, (__int64 *)&v22);
    v24 = Fcb;
    if ( (v22 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 4334666LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4334666LL);
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), v12);
    v18 = 0;
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 4);
    v17 = 1;
    ExAcquireResourceSharedLite((PERESOURCE)(v8 + 624), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleaseResourceLite((PERESOURCE)(v8 + 624));
    NtfsPinMftRecord(a1, v8, (int *)&v28, 1, Bcb, (__int64 *)&v26, 0LL);
    v9 = v24;
    if ( (*(_DWORD *)(v24 + 4) & 1) == 0
      && (*((_BYTE *)v26 + 22) & 1) != 0
      && !*((_QWORD *)v26 + 4)
      && (!HIWORD(v28) || *((_WORD *)v26 + 8) == HIWORD(v28)) )
    {
      v14 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, v24, a5, a6, 1, v29);
      v21 = v14;
      goto LABEL_35;
    }
LABEL_29:
    v14 = -1073741533;
    v21 = -1073741533;
    goto LABEL_35;
  }
  v14 = -1073741275;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 4334635LL);
  v21 = -1073741275;
  v9 = v24;
LABEL_35:
  if ( v9 && v17 )
  {
    v15 = *(_DWORD *)(v9 + 8);
    if ( (!v15 || v15 == 6) && !*(_WORD *)(v9 + 12) )
    {
      NtfsReleaseFcbWithPaging(a1, v9, v10);
      v17 = 0;
    }
    if ( v17 && ((*(_BYTE *)(v9 + 4) & 1) != 0 || (v22 & 1) == 0) && !*(_DWORD *)(v9 + 24) )
      NtfsTeardownStructures(a1, v9, 0LL, 1u, v20);
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v18 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), v10);
  if ( v19 )
    ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
  return v14;
}
