/*
 * XREFs of NtfsRepairVolumeBitmap @ 0x1C01EEBD8
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01EF150 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01EF6CC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsAllocateBitmapRun @ 0x1C010AC2C (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsRepairVolumeBitmap(__int64 a1, __int64 *a2, __int64 a3)
{
  NtfsAllocateBitmapRun(a1, *(_QWORD *)(a1 + 64), *a2, a3, 0);
}
