/*
 * XREFs of NtfsIncrementCloseCounts @ 0x1C000AFF0
 * Callers:
 *     NtfsRepairObjectId @ 0x1C00464C0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtOfsCreateIndex @ 0x1C0116FA4 (NtOfsCreateIndex.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C011CC74 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeRootDirScb @ 0x1C0122CDC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 *     NtfsOpenSystemFile @ 0x1C0136388 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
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
