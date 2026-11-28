/*
 * XREFs of sub_18010FAE0 @ 0x18010FAE0
 * Callers:
 *     sub_180063A50 @ 0x180063A50 (sub_180063A50.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_18010FAE0(__int64 a1, int a2, int a3, __int64 a4)
{
  _QWORD *v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  _BYTE v9[32]; // [rsp+38h] [rbp-39h] BYREF
  int *v10; // [rsp+58h] [rbp-19h]
  __int64 v11; // [rsp+60h] [rbp-11h]
  int *v12; // [rsp+68h] [rbp-9h]
  __int64 v13; // [rsp+70h] [rbp-1h]
  __int64 v14; // [rsp+78h] [rbp+7h]
  __int64 v15; // [rsp+80h] [rbp+Fh]
  __int64 v16; // [rsp+88h] [rbp+17h]
  __int64 v17; // [rsp+90h] [rbp+1Fh]
  __int64 v18; // [rsp+98h] [rbp+27h]
  __int64 v19; // [rsp+A0h] [rbp+2Fh]
  __int64 v20; // [rsp+A8h] [rbp+37h]
  __int64 v21; // [rsp+B0h] [rbp+3Fh]
  int v22; // [rsp+E0h] [rbp+6Fh] BYREF
  int v23; // [rsp+E8h] [rbp+77h] BYREF

  v23 = a3;
  v22 = a2;
  v5 = sub_18010F8F8();
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = sub_18010E4F4((__int64)v6, 0x200000000000LL);
    if ( (_BYTE)v5 )
    {
      v11 = 4LL;
      v10 = &v22;
      v12 = &v23;
      v16 = a4 + 4;
      v18 = a4 + 8;
      v20 = a4 + 12;
      v13 = 4LL;
      v14 = a4;
      v15 = 4LL;
      v17 = 4LL;
      v19 = 4LL;
      v21 = 4LL;
      LOBYTE(v5) = sub_1800AEDB0(v7, byte_18064DA52, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return (char)v5;
}
