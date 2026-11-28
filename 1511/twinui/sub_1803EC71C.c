/*
 * XREFs of sub_1803EC71C @ 0x1803EC71C
 * Callers:
 *     sub_1803EC880 @ 0x1803EC880 (sub_1803EC880.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180298110 @ 0x180298110 (sub_180298110.c)
 */

char __fastcall sub_1803EC71C(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  _QWORD *v5; // rax
  _DWORD *v6; // rbx
  const WCHAR *v7; // rax
  _BYTE v9[32]; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v10[3]; // [rsp+50h] [rbp-38h] BYREF
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v5 = sub_18010F8F8();
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = sub_18010E4F4(v5[1], 0x200000000000LL);
    if ( (_BYTE)v5 )
    {
      v7 = sub_180298110(a2);
      sub_1800C7728(v10, v7);
      v12 = 0;
      v10[2] = a3;
      v11 = 16;
      LOBYTE(v5) = sub_1800AEDB0((__int64)v6, byte_18064DBDA, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return (char)v5;
}
