/*
 * XREFs of NtfsUpdateNormalizedName @ 0x1C00D7DA0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsFindPrefix @ 0x1C00CF780 (NtfsFindPrefix.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsUpdateNormalizedName(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, char a5)
{
  unsigned __int8 *v5; // rsi
  BOOL v9; // r12d
  char v10; // al
  int v11; // r9d
  unsigned int v12; // edi
  PVOID PoolWithTag; // rax
  PVOID v14; // r15
  void *v15; // r13
  char *v16; // rdi
  char *v17; // rdi
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // r11
  int v20; // r10d
  __int64 v21; // rdx
  size_t Size; // [rsp+38h] [rbp-C0h]
  size_t v23; // [rsp+40h] [rbp-B8h]
  size_t v24; // [rsp+40h] [rbp-B8h]
  char v25; // [rsp+50h] [rbp-A8h]
  __int64 v26[12]; // [rsp+70h] [rbp-88h] BYREF

  v5 = a4;
  v25 = 0;
  v9 = a2 != *(_QWORD *)(*(_QWORD *)(a2 + 176) + 32LL);
  if ( !a4 || (a4[65] & 3) == 2 )
  {
    memset(v26, 0, 0x58uLL);
    v25 = 1;
    LODWORD(v23) = 0;
    v10 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            0x30u,
            0LL,
            0LL,
            0,
            0LL,
            v23,
            (__int64)v26);
    while ( 1 )
    {
      if ( !v10 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 2234767, v11, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x940022198FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2234767LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2234767LL);
      }
      v5 = (unsigned __int8 *)(v26[0] + *(unsigned __int16 *)(v26[0] + 20));
      if ( (v5[65] & 3) != 2 )
        break;
      v21 = *(_QWORD *)(a3 + 168);
      if ( v26[5] )
      {
        LODWORD(Size) = 0;
        v10 = NtfsLookupExternalAttribute(a1, v21, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v26);
      }
      else
      {
        LODWORD(v24) = 0;
        v10 = NtfsLookupInFileRecord(a1, v21, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v24, (__int64)v26);
      }
    }
  }
  v12 = *(unsigned __int16 *)(a2 + 632) + 2 * (v9 + v5[64]);
  if ( v12 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 2234802LL);
    NtfsRaiseStatusInternal(a1, -1073741562, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2234802LL);
  }
  if ( *(unsigned __int16 *)(a3 + 634) < v12 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v12, 0x6F66744Eu);
    v14 = PoolWithTag;
    v15 = *(void **)(a3 + 640);
    if ( v15 )
    {
      memmove(PoolWithTag, v15, *(unsigned __int16 *)(a3 + 634));
      ExFreePoolWithTag(v15, 0);
    }
    *(_QWORD *)(a3 + 640) = v14;
    *(_WORD *)(a3 + 634) = v12;
  }
  if ( !a5 )
  {
    *(_WORD *)(a3 + 632) = v12;
    v16 = *(char **)(a3 + 640);
    memmove(v16, *(const void **)(a2 + 640), *(unsigned __int16 *)(a2 + 632));
    v17 = &v16[*(unsigned __int16 *)(a2 + 632)];
    if ( v9 )
    {
      *(_WORD *)v17 = 92;
      v17 += 2;
    }
    memmove(v17, v5 + 66, 2LL * v5[64]);
    *(_DWORD *)(a3 + 648) = 0;
    v18 = *(unsigned __int16 **)(a3 + 640);
    v19 = (unsigned __int16 *)((char *)v18 + *(unsigned __int16 *)(a3 + 632));
    v20 = 0;
    while ( v18 < v19 )
      v20 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 800LL) + 2LL * *v18++) + 37 * v20;
    *(_DWORD *)(a3 + 648) = v20;
  }
  if ( v25 )
  {
    if ( v26[2] )
    {
      CcUnpinData((PVOID)v26[2]);
      v26[2] = 0LL;
    }
    if ( v26[5] )
    {
      CcUnpinData((PVOID)v26[5]);
      v26[5] = 0LL;
    }
    if ( v26[9] )
      CcUnpinData((PVOID)v26[9]);
  }
}
