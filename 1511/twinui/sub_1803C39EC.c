/*
 * XREFs of sub_1803C39EC @ 0x1803C39EC
 * Callers:
 *     sub_180009970 @ 0x180009970 (sub_180009970.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1803C39EC(__int64 a1, int a2, int a3, int a4)
{
  _QWORD *v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  int v9; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v11; // [rsp+68h] [rbp+17h]
  __int64 v12; // [rsp+70h] [rbp+1Fh]
  int *v13; // [rsp+78h] [rbp+27h]
  __int64 v14; // [rsp+80h] [rbp+2Fh]
  int *v15; // [rsp+88h] [rbp+37h]
  __int64 v16; // [rsp+90h] [rbp+3Fh]
  int v17; // [rsp+C0h] [rbp+6Fh] BYREF
  int v18; // [rsp+C8h] [rbp+77h] BYREF

  v18 = a3;
  v17 = a2;
  v5 = sub_1800AF43C();
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = sub_18010E4F4((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v12 = 4LL;
      v11 = &v17;
      v13 = &v18;
      v15 = &v9;
      v14 = 4LL;
      v9 = a4;
      v16 = 4LL;
      LOBYTE(v5) = sub_1800AEDB0(v7, byte_18064A2EA, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v5;
}
