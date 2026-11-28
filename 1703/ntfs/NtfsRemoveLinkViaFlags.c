/*
 * XREFs of NtfsRemoveLinkViaFlags @ 0x1C00ED63C
 * Callers:
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     TxfCleanTxfDir @ 0x1C013EBF4 (TxfCleanTxfDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0203104 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0203258 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E11EC (NtfsDeleteIndexEntry.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsRemoveLinkViaFlags(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6)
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
  size_t v20; // [rsp+40h] [rbp-98h]
  size_t v21; // [rsp+40h] [rbp-98h]
  __int64 v22[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v22, 0, 0x58uLL);
  LODWORD(v20) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v20, (__int64)v22) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 208554, v10, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4100032EAALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208554LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208554LL);
  }
  while ( 1 )
  {
    v11 = (unsigned __int8 *)(v22[0] + *(unsigned __int16 *)(v22[0] + 20));
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) )
    {
      v12 = v11[65];
      if ( v12 == a4 )
        break;
    }
    if ( v22[5] )
    {
      LODWORD(Size) = 0;
      LOBYTE(v15) = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v22);
    }
    else
    {
      LODWORD(v21) = 0;
      LOBYTE(v15) = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v21, (__int64)v22);
    }
    v15 = (unsigned __int8)v15;
    if ( !(_BYTE)v15 )
    {
      NtfsAttachCorruption_BadFRS(a1, v15 + 2, 208592, v16, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4200032ED0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208592LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208592LL);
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
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v11[64] + 68, 0x4146744Eu);
  memmove(PoolWithTag, v11, 2LL * v11[64] + 66);
  NtfsDeleteAttributeRecord(a1, a2, 7, (PVOID *)v22);
  NtfsDeleteIndexEntry(a1, a3, (__int64)PoolWithTag, a2 + 8, 0, 0LL);
  NtfsCleanupAttributeContext(v17, v22);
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
