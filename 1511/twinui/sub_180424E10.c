/*
 * XREFs of sub_180424E10 @ 0x180424E10
 * Callers:
 *     sub_180422E54 @ 0x180422E54 (sub_180422E54.c)
 *     sub_180424CDC @ 0x180424CDC (sub_180424CDC.c)
 *     sub_180424D58 @ 0x180424D58 (sub_180424D58.c)
 *     sub_18042929C @ 0x18042929C (sub_18042929C.c)
 * Callees:
 *     sub_18042006C @ 0x18042006C (sub_18042006C.c)
 */

__int64 __fastcall sub_180424E10(__int64 a1, unsigned int a2, unsigned int a3, HSTRING a4)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 <= 4 && a3 <= 4 )
  {
    *(_DWORD *)(a1 + 8) = a2;
    *(_DWORD *)(a1 + 12) = a3;
    return sub_18042006C(a4, (HSTRING *)(a1 + 24));
  }
  return result;
}
