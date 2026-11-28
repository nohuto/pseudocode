/*
 * XREFs of NtfsUpdateNormalizedName @ 0x1C00BDDC0
 * Callers:
 *     NtfsFindPrefix @ 0x1C00C5BB0 (NtfsFindPrefix.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsUpdateNormalizedName(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, char a5)
{
  unsigned __int8 *v5; // rsi
  BOOL v9; // r12d
  char v10; // al
  int v11; // r9d
  unsigned int v12; // edi
  PVOID PoolWithTag; // r15
  void *v14; // r13
  char *v15; // rdi
  char *v16; // rdi
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // r11
  int v19; // r10d
  __int64 v20; // rdx
  size_t Size; // [rsp+38h] [rbp-C0h]
  size_t v22; // [rsp+40h] [rbp-B8h]
  size_t v23; // [rsp+40h] [rbp-B8h]
  char v24; // [rsp+50h] [rbp-A8h]
  __int64 v25[12]; // [rsp+70h] [rbp-88h] BYREF

  v5 = a4;
  v24 = 0;
  v9 = a2 != *(_QWORD *)(*(_QWORD *)(a2 + 176) + 32LL);
  if ( !a4 || (a4[65] & 3) == 2 )
  {
    memset(v25, 0, 0x58uLL);
    v24 = 1;
    LODWORD(v22) = 0;
    v10 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            48,
            0LL,
            0LL,
            0,
            0LL,
            v22,
            (__int64)v25);
    while ( 1 )
    {
      if ( !v10 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 2235003, v11, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9400221A7BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2235003LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2235003LL);
      }
      v5 = (unsigned __int8 *)(v25[0] + *(unsigned __int16 *)(v25[0] + 20));
      if ( (v5[65] & 3) != 2 )
        break;
      v20 = *(_QWORD *)(a3 + 168);
      if ( v25[5] )
      {
        LODWORD(Size) = 0;
        v10 = NtfsLookupExternalAttribute(a1, v20, 0LL, 0, 0LL, Size, (__int64)v25);
      }
      else
      {
        LODWORD(v23) = 0;
        v10 = NtfsLookupInFileRecord(a1, v20, 0LL, 48, 0LL, 0LL, 0, 0LL, v23, (__int64)v25);
      }
    }
  }
  v12 = *(unsigned __int16 *)(a2 + 632) + 2 * (v9 + v5[64]);
  if ( v12 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 2235038LL);
    NtfsRaiseStatusInternal(a1, -1073741562, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2235038LL);
  }
  if ( *(unsigned __int16 *)(a3 + 634) < v12 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v12, 0x6F66744Eu);
    v14 = *(void **)(a3 + 640);
    if ( v14 )
    {
      memmove(PoolWithTag, v14, *(unsigned __int16 *)(a3 + 634));
      ExFreePoolWithTag(v14, 0);
    }
    *(_QWORD *)(a3 + 640) = PoolWithTag;
    *(_WORD *)(a3 + 634) = v12;
  }
  if ( !a5 )
  {
    *(_WORD *)(a3 + 632) = v12;
    v15 = *(char **)(a3 + 640);
    memmove(v15, *(const void **)(a2 + 640), *(unsigned __int16 *)(a2 + 632));
    v16 = &v15[*(unsigned __int16 *)(a2 + 632)];
    if ( v9 )
    {
      *(_WORD *)v16 = 92;
      v16 += 2;
    }
    memmove(v16, v5 + 66, 2LL * v5[64]);
    *(_DWORD *)(a3 + 648) = 0;
    v17 = *(unsigned __int16 **)(a3 + 640);
    v18 = (unsigned __int16 *)((char *)v17 + *(unsigned __int16 *)(a3 + 632));
    v19 = 0;
    while ( v17 < v18 )
      v19 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 848LL) + 2LL * *v17++) + 37 * v19;
    *(_DWORD *)(a3 + 648) = v19;
  }
  if ( v24 )
  {
    if ( v25[2] )
    {
      CcUnpinData((PVOID)v25[2]);
      v25[2] = 0LL;
    }
    if ( v25[5] )
    {
      CcUnpinData((PVOID)v25[5]);
      v25[5] = 0LL;
    }
    if ( v25[9] )
      CcUnpinData((PVOID)v25[9]);
  }
}
