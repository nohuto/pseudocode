/*
 * XREFs of NtfsRepairVolumeBitmap @ 0x1C01C14D4
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01C1A30 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01C1FB8 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsAllocateBitmapRun @ 0x1C00B0B20 (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsRepairVolumeBitmap(__int64 a1, __int64 *a2, __int64 a3)
{
  NtfsAllocateBitmapRun(a1, *(_QWORD **)(a1 + 64), *a2, a3, 0);
}
