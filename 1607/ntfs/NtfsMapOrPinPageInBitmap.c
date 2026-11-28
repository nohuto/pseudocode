/*
 * XREFs of NtfsMapOrPinPageInBitmap @ 0x1C00E77E4
 * Callers:
 *     NtfsFreeBitmapRun @ 0x1C00A81CC (NtfsFreeBitmapRun.c)
 *     NtfsAllocateBitmapRun @ 0x1C00E6248 (NtfsAllocateBitmapRun.c)
 *     NtfsRunIsClearOrSet @ 0x1C00E6F3C (NtfsRunIsClearOrSet.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0114F90 (NtfsReadAheadCachedBitmap.c)
 *     NtfsScanEntireBitmap @ 0x1C011BE68 (NtfsScanEntireBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C017BE18 (NtfsFindFreeBitmapRun.c)
 *     NtfsModifyBitsInBitmap @ 0x1C017C404 (NtfsModifyBitsInBitmap.c)
 *     NtfsReduceMftZone @ 0x1C017CA18 (NtfsReduceMftZone.c)
 *     NtfsScanBitmapRange @ 0x1C017CE78 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 */

void __fastcall NtfsMapOrPinPageInBitmap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 *a4,
        PRTL_BITMAP BitMapHeader,
        PVOID *a6,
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
    NtfsPinStream(a1, v9);
  else
    NtfsMapStream(a1, v9, (LARGE_INTEGER)v10, (v8 + 7) >> 3, a6, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(BitMapHeader, BitMapBuffer, v8);
}
