/*
 * XREFs of sub_180046E7C @ 0x180046E7C
 * Callers:
 *     sub_180046C98 @ 0x180046C98 (sub_180046C98.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_180046E7C(RECT *lprcSrc1, RECT *lprcSrc2, LONG a3)
{
  BOOL v4; // eax
  char v5; // cl
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  rcDst = 0LL;
  v4 = IntersectRect(&rcDst, lprcSrc1, lprcSrc2);
  v5 = 0;
  if ( v4 && rcDst.right - rcDst.left > a3 )
    return rcDst.bottom - rcDst.top > a3;
  return v5;
}
