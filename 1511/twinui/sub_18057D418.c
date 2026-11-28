/*
 * XREFs of sub_18057D418 @ 0x18057D418
 * Callers:
 *     sub_180330050 @ 0x180330050 (sub_180330050.c)
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 *     sub_18039F2E4 @ 0x18039F2E4 (sub_18039F2E4.c)
 *     sub_1803BC3F0 @ 0x1803BC3F0 (sub_1803BC3F0.c)
 *     sub_1803BDC00 @ 0x1803BDC00 (sub_1803BDC00.c)
 *     sub_1803BEA24 @ 0x1803BEA24 (sub_1803BEA24.c)
 *     sub_1803BEF00 @ 0x1803BEF00 (sub_1803BEF00.c)
 *     sub_18057D370 @ 0x18057D370 (sub_18057D370.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18057D418(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  SetGadgetStyle(a1, 2048LL, 2048LL);
  SetGadgetStyle(a1, 8LL, 8LL);
  v6 = 0LL;
  v5 = 0x200000014LL;
  BYTE4(v6) = a2;
  v7 = 0;
  result = SetGadgetBufferInfo(a1, &v5);
  if ( a2 == -1 )
  {
    SetGadgetStyle(a1, 0LL, 8LL);
    return SetGadgetStyle(a1, 0LL, 2048LL);
  }
  return result;
}
