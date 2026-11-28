/*
 * XREFs of sub_1804B0758 @ 0x1804B0758
 * Callers:
 *     sub_1804AC934 @ 0x1804AC934 (sub_1804AC934.c)
 *     sub_1804AE374 @ 0x1804AE374 (sub_1804AE374.c)
 *     sub_1804B0914 @ 0x1804B0914 (sub_1804B0914.c)
 *     sub_1804B1D98 @ 0x1804B1D98 (sub_1804B1D98.c)
 * Callees:
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 */

LRESULT __fastcall sub_1804B0758(__int64 a1)
{
  LRESULT result; // rax
  WPARAM v3; // r8
  HWND hWnd; // [rsp+38h] [rbp+10h] BYREF

  result = sub_180548564(a1, &hWnd);
  if ( (int)result >= 0 )
  {
    v3 = 65537LL;
    if ( *(_BYTE *)(a1 + 232) )
      v3 = 65538LL;
    return SendMessageW(hWnd, 0x127u, v3, 0LL);
  }
  return result;
}
