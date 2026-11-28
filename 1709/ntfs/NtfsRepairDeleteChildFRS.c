/*
 * XREFs of NtfsRepairDeleteChildFRS @ 0x1C0048AC4
 * Callers:
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsDeallocateMftRecord @ 0x1C010DEB0 (NtfsDeallocateMftRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01F19AC (NtfsVerifyAndFixMftBitmap.c)
 */

__int64 __fastcall NtfsRepairDeleteChildFRS(int a1, _QWORD *a2, __int64 a3)
{
  NtfsVerifyAndFixMftBitmap();
  NtfsDeallocateMftRecord(a1);
  *(_DWORD *)a3 |= 3u;
  *(_DWORD *)(a3 + 4) |= 2u;
  *(_DWORD *)(a3 + 8) |= 0x200u;
  *(_DWORD *)(a3 + 12) |= 0x1F03u;
  *(_QWORD *)(a3 + 96) |= 1uLL;
  return NtfsRepairLogAddMsg(a3, 25000LL, L"%I64x", *a2);
}
