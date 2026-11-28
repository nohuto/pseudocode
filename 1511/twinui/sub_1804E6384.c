/*
 * XREFs of sub_1804E6384 @ 0x1804E6384
 * Callers:
 *     sub_180018AFC @ 0x180018AFC (sub_180018AFC.c)
 * Callees:
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C769C @ 0x1800C769C (sub_1800C769C.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1804E6384(__int64 a1, const WCHAR *a2, int a3)
{
  _QWORD *v5; // rax
  _DWORD *v6; // rbx
  const WCHAR *v7; // rax
  int v9; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF
  const WCHAR *v11[3]; // [rsp+60h] [rbp-38h] BYREF
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v5 = sub_1800C769C();
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = sub_18010E4F4(v5[1], 0x200000000000LL);
    if ( (_BYTE)v5 )
    {
      v7 = sub_18004B48C(a2);
      sub_1800C7728(v11, v7);
      v13 = 0;
      v11[2] = (const WCHAR *)&v9;
      v9 = a3;
      v12 = 4;
      LOBYTE(v5) = sub_1800AEDB0((__int64)v6, byte_180650F12, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v5;
}
