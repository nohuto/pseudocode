/*
 * XREFs of NtfsAddCachedRunMult @ 0x1C00A8DF0
 * Callers:
 *     NtfsReadAheadCachedBitmap @ 0x1C00A85F4 (NtfsReadAheadCachedBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C019B67C (NtfsFindFreeBitmapRun.c)
 *     NtfsScanBitmapRange @ 0x1C019C708 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsAddCachedRun @ 0x1C00A8E6C (NtfsAddCachedRun.c)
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
