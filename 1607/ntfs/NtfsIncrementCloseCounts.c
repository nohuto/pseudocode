/*
 * XREFs of NtfsIncrementCloseCounts @ 0x1C0007058
 * Callers:
 *     NtfsRepairObjectId @ 0x1C003EDC0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsOpenAttribute @ 0x1C00BF5D0 (NtfsOpenAttribute.c)
 *     NtfsAddScbToFspClose @ 0x1C00EFFC8 (NtfsAddScbToFspClose.c)
 *     NtfsReportDirNotify @ 0x1C00F68E8 (NtfsReportDirNotify.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C01220B4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsOpenSystemFile @ 0x1C0126FE0 (NtfsOpenSystemFile.c)
 *     TxfInitializeRootDirScb @ 0x1C012B1AC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtOfsCreateIndex @ 0x1C013A1EC (NtOfsCreateIndex.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIncrementCloseCounts(__int64 a1, char a2, char a3)
{
  volatile signed __int32 *v3; // r10
  __int64 result; // rax

  v3 = *(volatile signed __int32 **)(a1 + 176);
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 196)) >= 2 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x10000000u);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 168) + 24LL), 1u);
  _InterlockedAdd(v3 + 63, 1u);
  if ( a2 )
    _InterlockedAdd(v3 + 65, 1u);
  if ( a3 )
    _InterlockedAdd(v3 + 64, 1u);
  result = *(_QWORD *)(a1 + 168);
  if ( (*(_DWORD *)(result + 4) & 4) != 0 )
    _InterlockedAdd(v3 + 67, 1u);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFDFFFFF);
  return result;
}
