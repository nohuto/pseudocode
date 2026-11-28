/*
 * XREFs of NtfsRemoveLinkViaFlags @ 0x1C014AB38
 * Callers:
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     TxfCleanTxfDir @ 0x1C0153E28 (TxfCleanTxfDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0211E04 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0211F58 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FA868 (NtfsDeleteIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsRemoveLinkViaFlags(_QWORD *a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  unsigned __int8 *v11; // rdi
  unsigned __int8 v12; // al
  unsigned __int8 *PoolWithTag; // rbx
  void *v14; // rcx
  int v15; // eax
  int v16; // r9d
  __int64 v17; // rcx
  unsigned __int16 v18; // ax
  size_t Size; // [rsp+38h] [rbp-A0h]
  __int64 v20[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v20, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 208623, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4100032EEFLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 208623LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 208623LL);
  }
  while ( 1 )
  {
    v11 = (unsigned __int8 *)(v20[0] + *(unsigned __int16 *)(v20[0] + 20));
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) )
    {
      v12 = v11[65];
      if ( v12 == a4 )
        break;
    }
    if ( v20[5] )
    {
      LODWORD(Size) = 0;
      LOBYTE(v15) = NtfsLookupExternalAttribute((__int64)a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v20);
    }
    else
    {
      LOBYTE(v15) = NtfsLookupInFileRecord((__int64)a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v20);
    }
    v15 = (unsigned __int8)v15;
    if ( !(_BYTE)v15 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, v15 + 2, 208661, v16, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4200032F15LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 208661LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 208661LL);
    }
  }
  if ( a5 )
  {
    if ( (v12 & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), v11 + 66, 2LL * v11[64]);
        *(_WORD *)a5 = 2 * v11[64];
      }
    }
    else if ( !*(_WORD *)(a5 + 16) )
    {
      if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v11[64] )
      {
        v14 = *(void **)(a5 + 24);
        if ( v14 != (void *)(a5 + 56) )
        {
          ExFreePoolWithTag(v14, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v11[64], 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * v11[64];
      }
      memmove(*(void **)(a5 + 24), v11 + 66, 2LL * v11[64]);
      *(_WORD *)(a5 + 16) = 2 * v11[64];
    }
  }
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, 2 * (unsigned int)v11[64] + 68LL, 0x4146744Eu);
  memmove(PoolWithTag, v11, 2LL * v11[64] + 66);
  NtfsDeleteAttributeRecord(a1, a2, 7, (int **)v20);
  NtfsDeleteIndexEntry((__int64)a1, a3, (__int64)PoolWithTag, a2 + 8, 0, 0LL);
  NtfsCleanupAttributeContext(v17, v20);
  if ( PoolWithTag )
  {
    if ( a6 )
    {
      v18 = 2 * PoolWithTag[64];
      *(_WORD *)a6 = v18;
      *(_WORD *)(a6 + 2) = v18;
      memmove(PoolWithTag, PoolWithTag + 66, v18);
      *(_QWORD *)(a6 + 8) = PoolWithTag;
    }
    else
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
}
