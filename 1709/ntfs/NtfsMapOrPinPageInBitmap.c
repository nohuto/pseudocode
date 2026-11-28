/*
 * XREFs of NtfsMapOrPinPageInBitmap @ 0x1C010D748
 * Callers:
 *     NtfsRunIsClearOrSet @ 0x1C010D7C8 (NtfsRunIsClearOrSet.c)
 *     NtfsFreeBitmapRun @ 0x1C010DB98 (NtfsFreeBitmapRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0131BF4 (NtfsReadAheadCachedBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01521A0 (NtfsFindFreeBitmapRun.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01AED68 (NtfsModifyBitsInBitmap.c)
 *     NtfsReduceMftZone @ 0x1C01AF390 (NtfsReduceMftZone.c)
 *     NtfsScanBitmapRange @ 0x1C01AF800 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C010C454 (NtfsMapStream.c)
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
  ULONG v10; // r9d
  __int64 v11; // r8
  PULONG BitMapBuffer; // [rsp+48h] [rbp+10h] BYREF

  v7 = a3 & 0xFFFFFFFFFFFF8000uLL;
  v8 = 0x8000;
  *a4 = v7;
  if ( *(_QWORD *)(a2 + 288) - v7 < 0x8000 )
    v8 = *(_DWORD *)(a2 + 288) - v7;
  v9 = *(_QWORD *)(a2 + 72);
  v10 = (v8 + 7) >> 3;
  v11 = v7 >> 3;
  if ( a7 )
    NtfsPinStream(a1, v9, (LARGE_INTEGER)v11, v10, a6, (PVOID *)&BitMapBuffer);
  else
    NtfsMapStream(a1, v9, (LARGE_INTEGER)v11, v10, a6, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(BitMapHeader, BitMapBuffer, v8);
}
