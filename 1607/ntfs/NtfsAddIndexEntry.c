/*
 * XREFs of NtfsAddIndexEntry @ 0x1C00E02A4
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0042824 (NtfsRepairRecoverOrphanFile.c)
 *     DeleteFromIndex @ 0x1C00A59B8 (DeleteFromIndex.c)
 *     NtfsAddNameToParent @ 0x1C00DFE40 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x1C010CFA8 (NtfsAddDosOnlyName.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0173CE4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0179BA8 (NtfsUpdateFileNameFlags.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C0D50 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C11C4 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C00E0538 (AddToIndex.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 */

__int64 __fastcall NtfsAddIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  _QWORD *v10; // rdi
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-248h]
  int v15; // [rsp+28h] [rbp-240h]
  _QWORD v16[46]; // [rsp+B0h] [rbp-1B8h] BYREF

  if ( a6 )
  {
    v10 = a6;
  }
  else
  {
    v10 = v16;
    memset(v16, 0, sizeof(v16));
    v16[12] = &v16[14];
    LOWORD(v16[41]) = 3;
  }
  if ( !a6 )
  {
    FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v10);
    if ( FindNextIndexEntry(a1, a2, a3, 0, 0, (__int64)v10, 0, 0LL) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1312419, 0, v15);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x110001406A3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1312419LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1312419LL);
    }
  }
  v11 = *(_QWORD *)(a2 + 512);
  if ( v11 )
    ++*(_DWORD *)(v11 + 224);
  v10[38] = v10[13];
  result = AddToIndex(a1, a2, a7, 0);
  v13 = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(v13 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    result = TxfUpdateTxfDataAttributeMembers(a1, v13, v14, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( !a6 )
    return NtfsCleanupIndexContext(a1, v10);
  return result;
}
