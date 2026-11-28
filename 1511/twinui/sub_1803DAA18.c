/*
 * XREFs of sub_1803DAA18 @ 0x1803DAA18
 * Callers:
 *     sub_1803D5C68 @ 0x1803D5C68 (sub_1803D5C68.c)
 *     sub_1803D5CD0 @ 0x1803D5CD0 (sub_1803D5CD0.c)
 *     sub_1803D6088 @ 0x1803D6088 (sub_1803D6088.c)
 *     sub_1803D6328 @ 0x1803D6328 (sub_1803D6328.c)
 *     sub_1803D7D50 @ 0x1803D7D50 (sub_1803D7D50.c)
 *     sub_1803D80D5 @ 0x1803D80D5 (sub_1803D80D5.c)
 *     sub_1803D8884 @ 0x1803D8884 (sub_1803D8884.c)
 *     sub_1803D9050 @ 0x1803D9050 (sub_1803D9050.c)
 *     sub_1803DC790 @ 0x1803DC790 (sub_1803DC790.c)
 *     sub_1803DCE90 @ 0x1803DCE90 (sub_1803DCE90.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 *     sub_1803DDEC4 @ 0x1803DDEC4 (sub_1803DDEC4.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1803DAA18(__int64 a1, const WCHAR *a2)
{
  _DWORD **v3; // rax
  __int64 v4; // r10
  _BYTE v6[32]; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v7; // [rsp+50h] [rbp-28h] BYREF

  v3 = (_DWORD **)sub_1800CB590();
  if ( *v3[1] > 5u )
  {
    sub_1800C7728(&v7, a2);
    LODWORD(v3) = sub_1800AEDB0(v4, byte_18064BE23, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
  }
  return (int)v3;
}
