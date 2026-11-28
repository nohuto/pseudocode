/*
 * XREFs of NtfsUpdateNormalizedName @ 0x1C00C1920
 * Callers:
 *     NtfsFindPrefix @ 0x1C00C5260 (NtfsFindPrefix.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateNormalizedName(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, char a5)
{
  unsigned __int8 *v5; // rsi
  __int64 v9; // r12
  BOOL v10; // edi
  char v11; // al
  int v12; // r9d
  unsigned int v13; // edi
  PVOID PoolWithTag; // rax
  PVOID v15; // r15
  void *v16; // r13
  char *v17; // rdi
  char *v18; // rdi
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // r11
  int v21; // r10d
  __int64 v22; // rdx
  size_t Size; // [rsp+38h] [rbp-C0h]
  char v24; // [rsp+50h] [rbp-A8h]
  __int64 v25[12]; // [rsp+70h] [rbp-88h] BYREF

  v5 = a4;
  v24 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 32LL);
  v10 = a2 != v9;
  if ( !a4 || (a4[65] & 3) == 2 )
  {
    memset(v25, 0, 0x58uLL);
    v24 = 1;
    v11 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            48,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v25);
    while ( 1 )
    {
      if ( !v11 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2235085, v12, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9400221ACDLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2235085LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2235085LL);
      }
      v5 = (unsigned __int8 *)(v25[0] + *(unsigned __int16 *)(v25[0] + 20));
      if ( (v5[65] & 3) != 2 )
        break;
      v22 = *(_QWORD *)(a3 + 168);
      if ( v25[5] )
      {
        LODWORD(Size) = 0;
        v11 = NtfsLookupExternalAttribute(a1, v22, 0LL, 0, 0LL, Size, (__int64)v25);
      }
      else
      {
        v11 = NtfsLookupInFileRecord(a1, v22, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v25);
      }
    }
  }
  v13 = *(unsigned __int16 *)(a2 + 640) + 2 * (v10 + v5[64]);
  if ( v13 > 0xFFFE )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 2235120LL);
    NtfsRaiseStatusInternal(a1, -1073741562, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2235120LL);
  }
  if ( *(unsigned __int16 *)(a3 + 642) < v13 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v13, 0x6F66744Eu);
    v15 = PoolWithTag;
    v16 = *(void **)(a3 + 648);
    if ( v16 )
    {
      memmove(PoolWithTag, *(const void **)(a3 + 648), *(unsigned __int16 *)(a3 + 642));
      ExFreePoolWithTag(v16, 0);
    }
    *(_QWORD *)(a3 + 648) = v15;
    *(_WORD *)(a3 + 642) = v13;
  }
  if ( !a5 )
  {
    *(_WORD *)(a3 + 640) = v13;
    v17 = *(char **)(a3 + 648);
    memmove(v17, *(const void **)(a2 + 648), *(unsigned __int16 *)(a2 + 640));
    v18 = &v17[*(unsigned __int16 *)(a2 + 640)];
    if ( a2 != v9 )
    {
      *(_WORD *)v18 = 92;
      v18 += 2;
    }
    memmove(v18, v5 + 66, 2LL * v5[64]);
    *(_DWORD *)(a3 + 656) = 0;
    v19 = *(unsigned __int16 **)(a3 + 648);
    v20 = (unsigned __int16 *)((char *)v19 + *(unsigned __int16 *)(a3 + 640));
    v21 = 0;
    while ( v19 < v20 )
      v21 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 848LL) + 2LL * *v19++) + 37 * v21;
    *(_DWORD *)(a3 + 656) = v21;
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
