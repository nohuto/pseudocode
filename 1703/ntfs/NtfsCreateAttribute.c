/*
 * XREFs of NtfsCreateAttribute @ 0x1C00A4380
 * Callers:
 *     NtfsOpenNewAttr @ 0x1C00A3AE0 (NtfsOpenNewAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00A5E14 (NtfsReplaceAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateAttribute @ 0x1C00A5270 (NtfsAllocateAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsAddSparseAllocation @ 0x1C011B900 (NtfsAddSparseAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsCreateAttribute(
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
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // edx
  unsigned int v23; // eax
  int v24; // r9d
  __int64 v25; // r8
  __int64 v26; // r15
  __int64 v27; // rdx
  size_t v29; // [rsp+28h] [rbp-D0h]
  int v30; // [rsp+40h] [rbp-B8h]
  int v31[2]; // [rsp+40h] [rbp-B8h]
  __int16 v32; // [rsp+70h] [rbp-88h]
  char v33; // [rsp+74h] [rbp-84h] BYREF
  __int64 v34; // [rsp+78h] [rbp-80h]
  _QWORD v35[12]; // [rsp+80h] [rbp-78h] BYREF

  v34 = 0LL;
  v33 = 1;
  v14 = 0;
  v32 = 0;
  v15 = &v33;
  if ( a7 )
    v15 = a7;
  memset(v35, 0, 0x58uLL);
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
      v32 = (unsigned __int8)a9;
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
        v32 = v14;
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
    v32 = v14;
  }
LABEL_15:
  if ( a10 )
  {
    v14 |= *a10 & 0x4000;
    v32 = v14;
    if ( a6 )
    {
      v14 |= *a10 & 0x8000;
      v32 = v14;
    }
  }
  if ( (v14 & 0x80FF) != 0 )
  {
    v21 = *(_QWORD *)(a4 + 176);
    v22 = 16 << *(_DWORD *)(v21 + 480);
    v23 = *(_DWORD *)(v21 + 4808);
    if ( v23 < v22 )
      v22 = v23;
    a6 = -v22 & (a6 + (int)(v22 - 1));
  }
  if ( a6 || a8 )
  {
    v20 = a6;
    if ( v14 < 0 )
      v20 = 0LL;
    v18 = (const UNICODE_STRING *)(a4 + 248);
    if ( !(unsigned __int8)NtfsAllocateAttribute(a1, a4, *(unsigned int *)(a4 + 240), a4 + 248, v14, 0, *v15, v20, 0LL) )
      *(_DWORD *)(a1 + 4) |= 1u;
    _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
  }
  else
  {
    if ( (*(_DWORD *)(a4 + 496) & 0x80u) != 0 && *(_QWORD *)(a3 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, a3, 1);
    v18 = (const UNICODE_STRING *)(a4 + 248);
    LOBYTE(v30) = *v15;
    LODWORD(v29) = 0;
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)(a4 + 240),
      (PCUNICODE_STRING)(a4 + 248),
      0LL,
      v29,
      v14,
      0LL,
      v30,
      v35);
    v34 = v35[0];
  }
  _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFDF);
  NtfsUpdateScbFromAttribute(a1, a4, v34);
  if ( v32 < 0 && a6 )
  {
    if ( !*v15 )
    {
      NtfsCleanupAttributeContext(v19, v35);
      memset(v35, 0, 0x58uLL);
      v31[0] = 0;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a4 + 168),
                               v18,
                               0LL,
                               0,
                               0LL,
                               *(size_t *)v31,
                               (__int64)v35)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 670946, v24, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A3CE2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 670946LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 670946LL);
      }
      if ( v35[6] )
        v25 = *(unsigned int *)(v35[4] + 16LL);
      else
        v25 = *(unsigned int *)(a3 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
        v25 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
        *(unsigned int *)(*(_QWORD *)(a3 + 88) + 352LL),
        &v35[2]);
      v26 = v35[1];
      if ( v35[6] )
        v27 = *(unsigned int *)(v35[4] + 16LL);
      else
        v27 = *(unsigned int *)(a3 + 8);
      *(_QWORD *)(v26 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
                               v35[2],
                               2,
                               v35[1],
                               *(_DWORD *)(v35[1] + 24LL),
                               0,
                               0LL,
                               0,
                               v27 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
                               0,
                               0,
                               *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL));
      *v15 = 1;
    }
    NtfsAddSparseAllocation(a1, a6);
  }
  return NtfsCleanupAttributeContext(v19, v35);
}
