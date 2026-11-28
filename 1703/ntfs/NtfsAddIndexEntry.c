/*
 * XREFs of NtfsAddIndexEntry @ 0x1C00E0560
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0045200 (NtfsRepairRecoverOrphanFile.c)
 *     DeleteFromIndex @ 0x1C00E0CEC (DeleteFromIndex.c)
 *     NtfsAddNameToParent @ 0x1C00E1584 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x1C011053C (NtfsAddDosOnlyName.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0192C3C (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0198B60 (NtfsUpdateFileNameFlags.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01DDCB4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00B8F00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 *     AddToIndex @ 0x1C00E07F8 (AddToIndex.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAddIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 *a6, __int64 a7)
{
  __int64 *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-248h]
  int v14; // [rsp+28h] [rbp-240h]
  __int64 v15[46]; // [rsp+B0h] [rbp-1B8h] BYREF

  if ( a6 )
  {
    v10 = a6;
  }
  else
  {
    v10 = v15;
    memset(v15, 0, sizeof(v15));
    v15[12] = (__int64)&v15[14];
    LOWORD(v15[41]) = 3;
  }
  if ( !a6 )
  {
    FindFirstIndexEntry(a1, a2, a3, (__int64)v10);
    if ( FindNextIndexEntry(a1, a2, a3, 0, 0, (__int64)v10, 0, 0LL) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1312380, 0, v14);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1100014067CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1312380LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1312380LL);
    }
  }
  v11 = *(_QWORD *)(a2 + 512);
  if ( v11 )
    ++*(_DWORD *)(v11 + 224);
  v10[38] = v10[13];
  AddToIndex(a1, a2, a7, 0);
  v12 = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(v12 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    TxfUpdateTxfDataAttributeMembers(a1, v12, v13, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( !a6 )
    NtfsCleanupIndexContext(a1, (__int64)v10);
}
