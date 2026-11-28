/*
 * XREFs of NtfsRenameAttributePriv @ 0x1C0197B20
 * Callers:
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsAllocateAttribute @ 0x1C00A5270 (NtfsAllocateAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0195F14 (NtfsIsSparseStreamRemaining.c)
 *     NtfsModifyAttributeFlags @ 0x1C0196BD8 (NtfsModifyAttributeFlags.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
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
  size_t v28; // [rsp+40h] [rbp-D8h]
  size_t v29; // [rsp+40h] [rbp-D8h]
  size_t v30; // [rsp+40h] [rbp-D8h]
  __int64 v31[12]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-60h]
  _QWORD v34[3]; // [rsp+C0h] [rbp-58h] BYREF

  v9 = 0;
  memset(v31, 0, 0x58uLL);
  v10 = (UNICODE_STRING *)(a2 + 248);
  LODWORD(v28) = 0;
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          v28,
          (__int64)v31)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 209283, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900033183LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 209283LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 209283LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 && !*(_BYTE *)(v31[0] + 8) )
    NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(a2 + 168), (int *)v31[0], 1, v31);
  v33 = *(_QWORD *)(v31[0] + 56);
  if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v31);
    memset(v31, 0, 0x58uLL);
    LODWORD(v29) = 0;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            v29,
            (__int64)v31)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 209321, v13, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000331A9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 209321LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 209321LL);
    }
    if ( !*(_BYTE *)(v31[0] + 8) )
      NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(a3 + 168), (int *)v31[0], 1, v31);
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
    NtfsCleanupAttributeContext(v19, v31);
    memset(v31, 0, 0x58uLL);
    LODWORD(v29) = 0;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v10,
            0LL,
            0,
            0LL,
            v29,
            (__int64)v31)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 209395, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000331F3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 209395LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 209395LL);
    }
    v32 = (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(a1[8] + 472LL)) >> *(_BYTE *)(a1[8] + 480LL);
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation((__int64)a1, a2, (PVOID *)v31, (__int64 *)&NtfsLarge0, &v32, 0);
    v34[0] = *(_QWORD *)(a2 + 24);
    v34[1] = *(_QWORD *)(a2 + 32);
    v34[2] = v33;
    NtfsWriteFileSizes((__int64)a1, a2, v34, 1, 1, 1);
  }
  NtfsCleanupAttributeContext(v19, v31);
  memset(v31, 0, 0x58uLL);
  LODWORD(v29) = 0;
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(a3 + 168),
          (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
          *(_DWORD *)(a3 + 240),
          v20,
          0LL,
          0,
          0LL,
          v29,
          (__int64)v31)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 209453, v23, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90003322DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 209453LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 209453LL);
  }
  do
  {
    NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(a3 + 168), 3, (PVOID *)v31);
    v24 = *(_QWORD *)(a3 + 168);
    if ( v31[5] )
    {
      LODWORD(Size) = 0;
      v25 = NtfsLookupExternalAttribute((__int64)a1, v24, *(_DWORD *)(a3 + 240), v20, 0LL, 0, 0LL, Size, (__int64)v31);
    }
    else
    {
      LODWORD(v30) = 0;
      v25 = NtfsLookupInFileRecord((__int64)a1, v24, 0LL, *(_DWORD *)(a3 + 240), v20, 0LL, 0, 0LL, v30, (__int64)v31);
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
  NtfsCleanupAttributeContext(v26, v31);
}
