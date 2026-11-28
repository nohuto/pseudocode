/*
 * XREFs of NtfsRenameAttributePriv @ 0x1C01ACA44
 * Callers:
 *     NtfsStreamRename @ 0x1C01C27CC (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsAllocateAttribute @ 0x1C00FAE98 (NtfsAllocateAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C01AAE4C (NtfsIsSparseStreamRemaining.c)
 *     NtfsModifyAttributeFlags @ 0x1C01ABB34 (NtfsModifyAttributeFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsRenameAttributePriv(_QWORD *a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  char v9; // r12
  UNICODE_STRING *v10; // r15
  __int64 v11; // rcx
  int v12; // r9d
  int v13; // r9d
  __int16 v14; // dx
  __int16 v15; // ax
  _WORD *v16; // rax
  UNICODE_STRING *v17; // rax
  _WORD *v18; // rax
  __int64 v19; // rcx
  const UNICODE_STRING *v20; // r14
  UNICODE_STRING v21; // xmm1
  int v22; // r9d
  int v23; // r9d
  __int64 v24; // rdx
  char v25; // al
  __int64 v26; // rcx
  size_t Size; // [rsp+38h] [rbp-E0h]
  __int64 v28[12]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-60h]
  _QWORD v31[3]; // [rsp+C0h] [rbp-58h] BYREF

  v9 = 0;
  memset(v28, 0, 0x58uLL);
  v10 = (UNICODE_STRING *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v28)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      209352,
      v12,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000331C8LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 209352LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 209352LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 && !*(_BYTE *)(v28[0] + 8) )
    NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(a2 + 168), v28[0], 1, v28);
  v30 = *(_QWORD *)(v28[0] + 56);
  if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v28);
    memset(v28, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v28)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        209390,
        v13,
        *(_QWORD *)(a3 + 168) + 8LL,
        *(_QWORD *)(a3 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000331EELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 209390LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 209390LL);
    }
    if ( !*(_BYTE *)(v28[0] + 8) )
      NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(a3 + 168), v28[0], 1, v28);
  }
  NtfsPreloadAllocation((__int64)a1, a2, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v14 = *(_WORD *)(a3 + 444);
  v15 = *(_WORD *)(a2 + 444);
  if ( v14 != v15 )
  {
    if ( v15 >= 0 && v14 < 0 && (!a4 || a5 >= 0) )
      v9 = 1;
    v16 = NtfsAddStructToRollbackList((__int64)a1, 1830, a3, 1);
    *((_DWORD *)v16 + 12) = *(_DWORD *)(a3 + 436);
    *((_BYTE *)v16 + 54) = *(_BYTE *)(a3 + 446);
    v16[26] = *(_WORD *)(a3 + 444);
    *((_DWORD *)v16 + 1) |= 1u;
    NtfsModifyAttributeFlags((__int64)a1, a3, *(_WORD *)(a2 + 444));
  }
  v17 = (UNICODE_STRING *)NtfsAddStructToRollbackList((__int64)a1, 1830, a2, 1);
  v17[2] = *v10;
  *(_DWORD *)(&v17->MaximumLength + 1) |= 2u;
  v18 = NtfsAddStructToRollbackList((__int64)a1, 1830, a3, 1);
  v20 = (const UNICODE_STRING *)(a3 + 248);
  *((_OWORD *)v18 + 2) = *(_OWORD *)(a3 + 248);
  *((_DWORD *)v18 + 1) |= 2u;
  v21 = *(UNICODE_STRING *)(a3 + 248);
  *(UNICODE_STRING *)(a3 + 248) = *v10;
  *v10 = v21;
  if ( *(_QWORD *)(a2 + 24) )
  {
    NtfsCleanupAttributeContext(v19, v28);
    memset(v28, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v10,
            0LL,
            0,
            0LL,
            0,
            (__int64)v28)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        209464,
        v22,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900033238LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 209464LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 209464LL);
    }
    v29 = (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(a1[8] + 472LL)) >> *(_BYTE *)(a1[8] + 480LL);
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation((__int64)a1, a2, (__int64)v28, (__int64 *)&NtfsLarge0, &v29, 0);
    v31[0] = *(_QWORD *)(a2 + 24);
    v31[1] = *(_QWORD *)(a2 + 32);
    v31[2] = v30;
    NtfsWriteFileSizes((__int64)a1, a2, v31, 1, 1, 1);
  }
  NtfsCleanupAttributeContext(v19, v28);
  memset(v28, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(a3 + 168),
          (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
          *(_DWORD *)(a3 + 240),
          v20,
          0LL,
          0,
          0LL,
          0,
          (__int64)v28)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      209522,
      v23,
      *(_QWORD *)(a3 + 168) + 8LL,
      *(_QWORD *)(a3 + 168),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900033272LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 209522LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 209522LL);
  }
  do
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 168), 3, (int **)v28);
    v24 = *(_QWORD *)(a3 + 168);
    if ( v28[5] )
    {
      LODWORD(Size) = 0;
      v25 = NtfsLookupExternalAttribute((__int64)a1, v24, *(_DWORD *)(a3 + 240), v20, 0LL, 0, 0LL, Size, (__int64)v28);
    }
    else
    {
      v25 = NtfsLookupInFileRecord((__int64)a1, v24, 0LL, *(_DWORD *)(a3 + 240), v20, 0LL, 0, 0LL, 0, (__int64)v28);
    }
  }
  while ( v25 );
  if ( a4 )
    NtfsAllocateAttribute(a1, a3, 128, (__int64)v20, a5, 1, 1u, 0LL, 0LL);
  if ( v9 && !NtfsIsSparseStreamRemaining((__int64)a1, *(_QWORD *)(a2 + 168)) )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 160LL) &= ~0x200u;
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 4u;
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x8000u, 0, 0LL, 0LL, 0LL);
    NtfsUpdateStandardInformation((__int64)a1, *(_QWORD *)(a2 + 168));
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) &= ~0x10u;
  }
  NtfsCleanupAttributeContext(v26, v28);
}
