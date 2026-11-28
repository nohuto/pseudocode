/*
 * XREFs of NtfsMapOrPinPageInBitmap @ 0x1C00B1934
 * Callers:
 *     NtfsFreeBitmapRun @ 0x1C00AF05C (NtfsFreeBitmapRun.c)
 *     NtfsRunIsClearOrSet @ 0x1C00AF510 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B0B20 (NtfsAllocateBitmapRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0101728 (NtfsReadAheadCachedBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01861CC (NtfsFindFreeBitmapRun.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01867B8 (NtfsModifyBitsInBitmap.c)
 *     NtfsReduceMftZone @ 0x1C0186DCC (NtfsReduceMftZone.c)
 *     NtfsScanBitmapRange @ 0x1C0187210 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsPinStream @ 0x1C00B19AC (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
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
  __int64 v10; // r9
  __int64 v11; // r8
  PULONG BitMapBuffer; // [rsp+48h] [rbp+10h] BYREF

  v7 = a3 & 0xFFFFFFFFFFFF8000uLL;
  v8 = 0x8000;
  *a4 = v7;
  if ( *(_QWORD *)(a2 + 280) - v7 < 0x8000 )
    v8 = *(_DWORD *)(a2 + 280) - v7;
  v9 = *(_QWORD *)(a2 + 72);
  v10 = (v8 + 7) >> 3;
  v11 = v7 >> 3;
  if ( a7 )
    NtfsPinStream(a1, v9, v11, v10, a6, &BitMapBuffer);
  else
    NtfsMapStream(a1, v9, v11, v10, a6, &BitMapBuffer);
  RtlInitializeBitMap(BitMapHeader, BitMapBuffer, v8);
}
