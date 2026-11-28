/*
 * XREFs of sub_1804B359C @ 0x1804B359C
 * Callers:
 *     sub_1804B2FF4 @ 0x1804B2FF4 (sub_1804B2FF4.c)
 *     sub_1804B3378 @ 0x1804B3378 (sub_1804B3378.c)
 * Callees:
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 */

LRESULT __fastcall sub_1804B359C(__int64 a1)
{
  LRESULT result; // rax
  HWND hWnd; // [rsp+40h] [rbp+18h] BYREF

  result = sub_180548564(a1, &hWnd);
  if ( (int)result >= 0 )
    return SendMessageW(hWnd, 0x127u, 0x10002uLL, 0LL);
  return result;
}
