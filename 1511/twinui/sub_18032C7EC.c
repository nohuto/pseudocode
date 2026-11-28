/*
 * XREFs of sub_18032C7EC @ 0x18032C7EC
 * Callers:
 *     sub_18032C098 @ 0x18032C098 (sub_18032C098.c)
 *     sub_18032CF58 @ 0x18032CF58 (sub_18032CF58.c)
 * Callees:
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 */

LRESULT __fastcall sub_18032C7EC(__int64 a1)
{
  LRESULT result; // rax
  HWND hWnd; // [rsp+38h] [rbp+10h] BYREF

  result = sub_180548564(a1, &hWnd);
  if ( (int)result >= 0 )
    return SendMessageW(hWnd, 0x127u, 0x10002uLL, 0LL);
  return result;
}
