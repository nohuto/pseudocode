/*
 * XREFs of NtfsRepairDeleteChildFRS @ 0x1C00450A4
 * Callers:
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsDeallocateMftRecord @ 0x1C00A9738 (NtfsDeallocateMftRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01DFB1C (NtfsVerifyAndFixMftBitmap.c)
 */

__int64 __fastcall NtfsRepairDeleteChildFRS(int a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  NtfsVerifyAndFixMftBitmap();
  NtfsDeallocateMftRecord(a1);
  *(_DWORD *)a3 |= 3u;
  *(_DWORD *)(a3 + 4) |= 2u;
  *(_DWORD *)(a3 + 8) |= 0x200u;
  *(_DWORD *)(a3 + 12) |= 0x1F03u;
  *(_QWORD *)(a3 + 96) |= 1uLL;
  return NtfsRepairLogAddMsg(a3, 25000LL, L"%I64x", *a2, a5, a6);
}
