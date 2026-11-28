/*
 * XREFs of sub_18052FD38 @ 0x18052FD38
 * Callers:
 *     sub_1805332E0 @ 0x1805332E0 (sub_1805332E0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

BOOL __fastcall sub_18052FD38(LONG *a1, tagRECT *a2)
{
  LONG v2; // eax
  LONG v4; // ecx
  BOOL result; // eax
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  v4 = a1[1];
  rc.left = v2;
  rc.top = v4;
  rc.right = v2 + 1;
  rc.bottom = v4 + 1;
  result = InflateRect(&rc, 270, 270);
  *a2 = rc;
  return result;
}
