/*
 * XREFs of NtfsFreeBitmapBuffer @ 0x1C00E9EA8
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00E6B34 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C0142118 (NtfsReserveMftRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C019AF6C (NtfsBlockMftRecordAllocation.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01DFB1C (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeBitmapBuffer(__int64 a1, __int64 a2)
{
  void *v2; // r8

  v2 = *(void **)(a2 + 8);
  if ( v2 != *(void **)(*(_QWORD *)(a1 + 64) + 5776LL) )
    ExFreePoolWithTag(v2, 0);
}
