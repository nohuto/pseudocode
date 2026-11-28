/*
 * XREFs of NtfsMapOrPinPageInBitmap @ 0x1C00A87C0
 * Callers:
 *     NtfsReadAheadCachedBitmap @ 0x1C00A85F4 (NtfsReadAheadCachedBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C019B67C (NtfsFindFreeBitmapRun.c)
 *     NtfsModifyBitsInBitmap @ 0x1C019BC6C (NtfsModifyBitsInBitmap.c)
 *     NtfsReduceMftZone @ 0x1C019C298 (NtfsReduceMftZone.c)
 *     NtfsScanBitmapRange @ 0x1C019C708 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00D9A00 (NtfsMapStream.c)
 */

void __fastcall NtfsMapOrPinPageInBitmap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 *a4,
        PRTL_BITMAP BitMapHeader,
        __int64 a6,
        char a7)
{
  signed __int64 v7; // r8
  ULONG v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  PULONG BitMapBuffer; // [rsp+48h] [rbp+10h] BYREF

  v7 = a3 & 0xFFFFFFFFFFFF8000uLL;
  v8 = 0x8000;
  *a4 = v7;
  if ( *(_QWORD *)(a2 + 288) - v7 < 0x8000 )
    v8 = *(_DWORD *)(a2 + 288) - v7;
  v9 = *(_QWORD *)(a2 + 72);
  v10 = v7 >> 3;
  if ( a7 )
    NtfsPinStream(a1, v9, v10);
  else
    NtfsMapStream(a1, v9, v10, (v8 + 7) >> 3, a6, &BitMapBuffer);
  RtlInitializeBitMap(BitMapHeader, BitMapBuffer, v8);
}
