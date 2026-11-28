/*
 * XREFs of sub_18022CF48 @ 0x18022CF48
 * Callers:
 *     sub_18022DA04 @ 0x18022DA04 (sub_18022DA04.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18012DCC4 @ 0x18012DCC4 (sub_18012DCC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18022CF48(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  _DWORD *v7; // rcx
  _BYTE v9[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v10; // [rsp+50h] [rbp-48h]
  __int64 v11; // [rsp+58h] [rbp-40h]
  __int64 v12; // [rsp+60h] [rbp-38h]
  __int64 v13; // [rsp+68h] [rbp-30h]
  __int64 v14; // [rsp+70h] [rbp-28h]
  __int64 v15; // [rsp+78h] [rbp-20h]

  v6 = sub_18012DCC4();
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u )
  {
    v10 = a1;
    v11 = 4LL;
    v12 = a2;
    v13 = 4LL;
    v14 = a3;
    v15 = 4LL;
    LODWORD(v6) = sub_1800AEDB0((__int64)v7, byte_18064213D, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
  return (int)v6;
}
