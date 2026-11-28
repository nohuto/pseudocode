/*
 * XREFs of sub_1802E77A0 @ 0x1802E77A0
 * Callers:
 *     sub_1802E6DC4 @ 0x1802E6DC4 (sub_1802E6DC4.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1802E77A0(__int64 a1, int a2, int a3, int a4)
{
  _QWORD *v7; // rax
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  int v11; // [rsp+38h] [rbp-19h] BYREF
  int v12; // [rsp+3Ch] [rbp-15h] BYREF
  int v13; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v14[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v15; // [rsp+68h] [rbp+17h]
  __int64 v16; // [rsp+70h] [rbp+1Fh]
  int *v17; // [rsp+78h] [rbp+27h]
  __int64 v18; // [rsp+80h] [rbp+2Fh]
  int *v19; // [rsp+88h] [rbp+37h]
  __int64 v20; // [rsp+90h] [rbp+3Fh]

  v7 = sub_1800E8500();
  v8 = (_DWORD *)v7[1];
  if ( *v8 > 5u )
  {
    LOBYTE(v7) = sub_18010E4F4((__int64)v8, 0x200000000000LL);
    if ( (_BYTE)v7 )
    {
      v13 = a2;
      v15 = &v13;
      v17 = &v11;
      v19 = &v12;
      v16 = 4LL;
      v11 = a3;
      v18 = 4LL;
      v12 = a4;
      v20 = 4LL;
      LOBYTE(v7) = sub_1800AEDB0(v9, byte_1806495C0, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v14);
    }
  }
  return (char)v7;
}
