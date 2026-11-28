/*
 * XREFs of NtfsAddCachedRunMult @ 0x1C00E4E14
 * Callers:
 *     NtfsReadAheadCachedBitmap @ 0x1C0114F90 (NtfsReadAheadCachedBitmap.c)
 *     NtfsScanEntireBitmap @ 0x1C011BE68 (NtfsScanEntireBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C017BE18 (NtfsFindFreeBitmapRun.c)
 *     NtfsScanBitmapRange @ 0x1C017CE78 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsAddCachedRun @ 0x1C00E6780 (NtfsAddCachedRun.c)
 */

unsigned __int64 __fastcall NtfsAddCachedRunMult(int a1, int a2, int a3, __int64 a4, unsigned int a5)
{
  unsigned __int64 result; // rax
  unsigned __int16 i; // bx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  for ( i = 0; i < a5; result = i )
  {
    NtfsAddCachedRun(a1, a2, a3 + *(_DWORD *)(a4 + 8LL * i), *(_DWORD *)(a4 + 8LL * i + 4), 2);
    ++i;
  }
  return result;
}
