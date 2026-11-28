/*
 * XREFs of sub_1805D4F60 @ 0x1805D4F60
 * Callers:
 *     sub_1805D05F4 @ 0x1805D05F4 (sub_1805D05F4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1805D5058 @ 0x1805D5058 (sub_1805D5058.c)
 */

__int64 __fastcall sub_1805D4F60(int a1)
{
  int v2; // ebx
  _QWORD v4[4]; // [rsp+30h] [rbp-29h] BYREF
  _OWORD v5[4]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v6; // [rsp+90h] [rbp+37h]
  int v7; // [rsp+98h] [rbp+3Fh]
  __int16 v8; // [rsp+9Ch] [rbp+43h]

  memset(v4, 0, 24);
  v2 = sub_1801EF84C((__int64)v4, (HMODULE)&_ImageBase, 9594LL);
  if ( v2 >= 0 )
  {
    v5[0] = xmmword_1806DCB50;
    v7 = 3670064;
    v5[2] = xmmword_1806DCB70;
    v5[1] = xmmword_1806DCB60;
    v8 = 0;
    v6 = 0x360039002D002CLL;
    v5[3] = xmmword_1806DCB80;
    v2 = sub_1805D5058(a1, 0, (unsigned int)L"Local", v4[0], (__int64)v5, 0);
  }
  sub_1800C57DC((__int64)v4);
  return (unsigned int)v2;
}
