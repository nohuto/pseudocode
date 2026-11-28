/*
 * XREFs of sub_1805972F0 @ 0x1805972F0
 * Callers:
 *     sub_180597290 @ 0x180597290 (sub_180597290.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180597170 @ 0x180597170 (sub_180597170.c)
 */

int __fastcall sub_1805972F0(__int64 a1, int a2, int a3, int a4)
{
  _QWORD *v5; // rax
  _DWORD *v6; // rcx
  int v8; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v9[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v10; // [rsp+68h] [rbp+17h]
  __int64 v11; // [rsp+70h] [rbp+1Fh]
  int *v12; // [rsp+78h] [rbp+27h]
  __int64 v13; // [rsp+80h] [rbp+2Fh]
  int *v14; // [rsp+88h] [rbp+37h]
  __int64 v15; // [rsp+90h] [rbp+3Fh]
  int v16; // [rsp+C8h] [rbp+77h] BYREF
  int v17; // [rsp+D0h] [rbp+7Fh] BYREF

  v17 = a4;
  v16 = a3;
  v5 = sub_180597170();
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u )
  {
    v8 = a2;
    v10 = &v8;
    v12 = &v16;
    v14 = &v17;
    v11 = 4LL;
    v13 = 4LL;
    v15 = 4LL;
    LODWORD(v5) = sub_1800AEDB0((__int64)v6, byte_180657185, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
  return (int)v5;
}
