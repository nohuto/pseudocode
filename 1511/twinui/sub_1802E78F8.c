/*
 * XREFs of sub_1802E78F8 @ 0x1802E78F8
 * Callers:
 *     sub_1802E6EA8 @ 0x1802E6EA8 (sub_1802E6EA8.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1802E78F8(__int64 a1, const WCHAR *a2, int a3, int a4)
{
  _QWORD *v7; // rax
  __int64 v8; // r10
  int v10; // [rsp+38h] [rbp-19h] BYREF
  int v11; // [rsp+3Ch] [rbp-15h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp-9h] BYREF
  const WCHAR *v13[3]; // [rsp+68h] [rbp+17h] BYREF
  int v14; // [rsp+80h] [rbp+2Fh]
  int v15; // [rsp+84h] [rbp+33h]
  int *v16; // [rsp+88h] [rbp+37h]
  int v17; // [rsp+90h] [rbp+3Fh]
  int v18; // [rsp+94h] [rbp+43h]

  v7 = sub_1800E8500();
  if ( *(_DWORD *)v7[1] > 5u )
  {
    LOBYTE(v7) = sub_18010E4F4(v7[1], 0x400000000000LL);
    if ( (_BYTE)v7 )
    {
      sub_1800C7728(v13, a2);
      v15 = 0;
      v18 = 0;
      v13[2] = (const WCHAR *)&v11;
      v16 = &v10;
      v11 = a3;
      v14 = 4;
      v10 = a4;
      v17 = 4;
      LOBYTE(v7) = sub_1800AEDB0(v8, byte_18064960C, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v12);
    }
  }
  return (char)v7;
}
