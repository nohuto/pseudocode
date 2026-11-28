/*
 * XREFs of NtfsRenameAttributePriv @ 0x1C0178A50
 * Callers:
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsAllocateAttribute @ 0x1C00A0508 (NtfsAllocateAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0176E34 (NtfsIsSparseStreamRemaining.c)
 *     NtfsModifyAttributeFlags @ 0x1C0177B18 (NtfsModifyAttributeFlags.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsRenameAttributePriv(__int64 a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  char v9; // r13
  UNICODE_STRING *v10; // r12
  __int64 v11; // rcx
  int v12; // r9d
  int v13; // r9d
  __int16 v14; // dx
  __int16 v15; // ax
  _WORD *v16; // rax
  UNICODE_STRING *v17; // rax
  _WORD *v18; // rax
  __int64 v19; // rcx
  const UNICODE_STRING *v20; // r15
  UNICODE_STRING v21; // xmm1
  int v22; // r9d
  int v23; // r9d
  __int64 v24; // rdx
  char v25; // al
  __int64 v26; // rcx
  size_t Size; // [rsp+38h] [rbp-F0h]
  size_t v28; // [rsp+40h] [rbp-E8h]
  size_t v29; // [rsp+40h] [rbp-E8h]
  size_t v30; // [rsp+40h] [rbp-E8h]
  __int64 v32[12]; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-60h]
  _QWORD v35[3]; // [rsp+D0h] [rbp-58h] BYREF

  v9 = 0;
  memset(v32, 0, 0x58uLL);
  v10 = (UNICODE_STRING *)(a2 + 248);
  LODWORD(v28) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (const UNICODE_STRING *)(a2 + 248),
          0LL,
          0,
          0LL,
          v28,
          (__int64)v32)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 209315, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000331A3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 209315LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 209315LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 && !*(_BYTE *)(v32[0] + 8) )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 168), v32[0], 1, v32);
  v34 = *(_QWORD *)(v32[0] + 56);
  if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v32);
    memset(v32, 0, 0x58uLL);
    LODWORD(v29) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (const UNICODE_STRING *)(a3 + 248),
            0LL,
            0,
            0LL,
            v29,
            (__int64)v32)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 209353, v13, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000331C9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 209353LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 209353LL);
    }
    if ( !*(_BYTE *)(v32[0] + 8) )
      NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 168), v32[0], 1, v32);
  }
  NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v14 = *(_WORD *)(a3 + 444);
  v15 = *(_WORD *)(a2 + 444);
  if ( v14 != v15 )
  {
    if ( v15 >= 0 && v14 < 0 && (!a4 || (a5 & 0x8000) == 0) )
      v9 = 1;
    v16 = NtfsAddStructToRollbackList(a1, 1830, a3, 1);
    *((_DWORD *)v16 + 12) = *(_DWORD *)(a3 + 436);
    *((_BYTE *)v16 + 54) = *(_BYTE *)(a3 + 446);
    v16[26] = *(_WORD *)(a3 + 444);
    *((_DWORD *)v16 + 1) |= 1u;
    NtfsModifyAttributeFlags(a1, a3, *(_WORD *)(a2 + 444));
  }
  v17 = (UNICODE_STRING *)NtfsAddStructToRollbackList(a1, 1830, a2, 1);
  v17[2] = *v10;
  *(_DWORD *)(&v17->MaximumLength + 1) |= 2u;
  v18 = NtfsAddStructToRollbackList(a1, 1830, a3, 1);
  v20 = (const UNICODE_STRING *)(a3 + 248);
  *((_OWORD *)v18 + 2) = *(_OWORD *)(a3 + 248);
  *((_DWORD *)v18 + 1) |= 2u;
  v21 = *(UNICODE_STRING *)(a3 + 248);
  *(UNICODE_STRING *)(a3 + 248) = *v10;
  *v10 = v21;
  if ( *(_QWORD *)(a2 + 24) )
  {
    NtfsCleanupAttributeContext(v19, v32);
    memset(v32, 0, 0x58uLL);
    LODWORD(v29) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v10,
            0LL,
            0,
            0LL,
            v29,
            (__int64)v32)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 209427, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033213LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 209427LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 209427LL);
    }
    v33 = (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(*(_QWORD *)(a1 + 64) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL);
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation(a1, a2, v32, (__int64 *)&NtfsLarge0, &v33, 0);
    v35[0] = *(_QWORD *)(a2 + 24);
    v35[1] = *(_QWORD *)(a2 + 32);
    v35[2] = v34;
    NtfsWriteFileSizes(a1, a2, v35, 1, 1, 1);
  }
  NtfsCleanupAttributeContext(v19, v32);
  memset(v32, 0, 0x58uLL);
  LODWORD(v29) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 168),
          (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
          *(_DWORD *)(a3 + 240),
          v20,
          0LL,
          0,
          0LL,
          v29,
          (__int64)v32)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 209485, v23, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003324DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 209485LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 209485LL);
  }
  do
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 168), 3, (int **)v32);
    v24 = *(_QWORD *)(a3 + 168);
    if ( v32[5] )
    {
      LODWORD(Size) = 0;
      v25 = NtfsLookupExternalAttribute(a1, v24, *(_DWORD *)(a3 + 240), v20, 0LL, 0, 0LL, Size, (__int64)v32);
    }
    else
    {
      LODWORD(v30) = 0;
      v25 = NtfsLookupInFileRecord(a1, v24, 0LL, *(_DWORD *)(a3 + 240), v20, 0LL, 0, 0LL, v30, (__int64)v32);
    }
  }
  while ( v25 );
  if ( a4 )
    NtfsAllocateAttribute(a1, a3, 128, (__int64)v20, a5, 1, 1u, 0LL, 0LL);
  if ( v9 && !NtfsIsSparseStreamRemaining(a1, *(_QWORD *)(a2 + 168)) )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 160LL) &= ~0x200u;
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 4u;
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000, 0, 0LL, 0LL, 0LL);
    NtfsUpdateStandardInformation(a1, *(_QWORD *)(a2 + 168));
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) &= ~0x10u;
  }
  NtfsCleanupAttributeContext(v26, v32);
}
