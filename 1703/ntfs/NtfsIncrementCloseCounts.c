/*
 * XREFs of NtfsIncrementCloseCounts @ 0x1C0013AB0
 * Callers:
 *     NtfsAddScbToFspClose @ 0x1C00075E0 (NtfsAddScbToFspClose.c)
 *     NtfsRepairObjectId @ 0x1C0041DD0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     NtOfsCreateIndex @ 0x1C011FCC8 (NtOfsCreateIndex.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsOpenSystemFile @ 0x1C0123764 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIncrementCloseCounts(__int64 a1, char a2, char a3)
{
  volatile signed __int32 *v3; // r9
  __int64 result; // rax

  v3 = *(volatile signed __int32 **)(a1 + 176);
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 196)) >= 2 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x10000000u);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 168) + 24LL));
  _InterlockedIncrement(v3 + 63);
  if ( a2 )
    _InterlockedIncrement(v3 + 65);
  if ( a3 )
    _InterlockedIncrement(v3 + 64);
  result = *(_QWORD *)(a1 + 168);
  if ( (*(_DWORD *)(result + 4) & 4) != 0 )
    _InterlockedIncrement(v3 + 67);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFDFFFFF);
  return result;
}
