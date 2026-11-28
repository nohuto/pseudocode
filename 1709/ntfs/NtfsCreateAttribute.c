/*
 * XREFs of NtfsCreateAttribute @ 0x1C00F09FC
 * Callers:
 *     NtfsReplaceAttribute @ 0x1C00AD178 (NtfsReplaceAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C00F0F8C (NtfsOpenNewAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsAllocateAttribute @ 0x1C00FAE98 (NtfsAllocateAttribute.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddSparseAllocation @ 0x1C0154844 (NtfsAddSparseAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsCreateAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        char *a7,
        char a8,
        __int16 a9,
        __int16 *a10)
{
  __int16 v14; // bx
  char *v15; // r12
  __int64 v16; // r8
  __int64 v17; // rax
  const UNICODE_STRING *v18; // r15
  int v19; // r9d
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // edx
  unsigned int v24; // eax
  int v25; // r9d
  __int64 v26; // r8
  unsigned int *v27; // r15
  __int64 v28; // rdx
  __int16 v29; // [rsp+70h] [rbp-88h]
  char v30; // [rsp+74h] [rbp-84h] BYREF
  unsigned int *v31; // [rsp+78h] [rbp-80h]
  unsigned int *v32[12]; // [rsp+80h] [rbp-78h] BYREF

  v31 = 0LL;
  v30 = 1;
  v14 = 0;
  v29 = 0;
  v15 = &v30;
  if ( a7 )
    v15 = a7;
  memset(v32, 0, 0x58uLL);
  if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
  {
    a8 = 1;
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    if ( a10 )
    {
      v14 = *a10;
      goto LABEL_11;
    }
    if ( (_BYTE)a9 )
    {
      v14 = (unsigned __int8)a9;
      v29 = (unsigned __int8)a9;
    }
    else
    {
      v16 = *(_QWORD *)(a3 + 88);
      if ( a5 == *(_QWORD *)(v16 + 232) )
      {
        v17 = *(_QWORD *)(v16 + 32);
        goto LABEL_10;
      }
      if ( a5 )
      {
        v17 = *(_QWORD *)(a5 + 24);
LABEL_10:
        v14 = *(_WORD *)(v17 + 444);
LABEL_11:
        v14 = (unsigned __int8)v14;
LABEL_12:
        v29 = v14;
        goto LABEL_13;
      }
      if ( (*(_DWORD *)(a3 + 160) & 0x800) != 0 )
      {
        v14 = 1;
        goto LABEL_12;
      }
    }
  }
LABEL_13:
  if ( a9 < 0 )
  {
    v14 |= 0x8000u;
    v29 = v14;
  }
LABEL_15:
  if ( a10 )
  {
    v14 |= *a10 & 0x4000;
    v29 = v14;
    if ( a6 )
    {
      v14 |= *a10 & 0x8000;
      v29 = v14;
    }
  }
  if ( (v14 & 0x80FF) != 0 )
  {
    v22 = *(_QWORD *)(a4 + 176);
    v23 = 16 << *(_DWORD *)(v22 + 480);
    v24 = *(_DWORD *)(v22 + 4808);
    if ( v24 < v23 )
      v23 = v24;
    a6 = -v23 & (a6 + (int)(v23 - 1));
  }
  if ( a6 || a8 )
  {
    v21 = a6;
    if ( v14 < 0 )
      v21 = 0LL;
    v18 = (const UNICODE_STRING *)(a4 + 248);
    if ( !(unsigned __int8)NtfsAllocateAttribute(a1, a4, *(_DWORD *)(a4 + 240), (int)a4 + 248, v14, 0, *v15, v21, 0LL) )
      *(_DWORD *)(a1 + 4) |= 1u;
    _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
  }
  else
  {
    if ( (*(_DWORD *)(a4 + 496) & 0x80u) != 0 && *(_QWORD *)(a3 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, 1);
    v18 = (const UNICODE_STRING *)(a4 + 248);
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)(a4 + 240),
      (const UNICODE_STRING *)(a4 + 248),
      0LL,
      0,
      v14,
      0LL,
      *v15,
      v32);
    v31 = v32[0];
  }
  _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFDF);
  NtfsUpdateScbFromAttribute(a1, a4, (__int64)v31, v19);
  if ( v29 < 0 && a6 )
  {
    if ( !*v15 )
    {
      NtfsCleanupAttributeContext(v20, v32);
      memset(v32, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 168),
              (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
              *(_DWORD *)(a4 + 240),
              v18,
              0LL,
              0,
              0LL,
              0,
              (__int64)v32)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 671492, v25, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A3F04LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 671492LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 671492LL);
      }
      if ( v32[6] )
        v26 = v32[4][4];
      else
        v26 = *(unsigned int *)(a3 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
        v26 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
        *(unsigned int *)(*(_QWORD *)(a3 + 88) + 352LL),
        &v32[2]);
      v27 = v32[1];
      if ( v32[6] )
        v28 = v32[4][4];
      else
        v28 = *(unsigned int *)(a3 + 8);
      *((_QWORD *)v27 + 1) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
                               v32[2],
                               2,
                               (__int64)v32[1],
                               v32[1][6],
                               0,
                               0LL,
                               0,
                               v28 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
                               0,
                               0,
                               *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL));
      *v15 = 1;
    }
    NtfsAddSparseAllocation(a1, a6);
  }
  if ( v32[2] )
  {
    CcUnpinData(v32[2]);
    v32[2] = 0LL;
  }
  if ( v32[5] )
  {
    CcUnpinData(v32[5]);
    v32[5] = 0LL;
  }
  if ( v32[9] )
    CcUnpinData(v32[9]);
}
