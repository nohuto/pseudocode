/*
 * XREFs of sub_180288320 @ 0x180288320
 * Callers:
 *     sub_180287500 @ 0x180287500 (sub_180287500.c)
 *     sub_180289900 @ 0x180289900 (sub_180289900.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802884AC @ 0x1802884AC (sub_1802884AC.c)
 */

char __fastcall sub_180288320(__int64 a1, int a2, unsigned __int8 a3)
{
  __int64 v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  int v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  int *v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+7Ch] [rbp-1Ch]

  v5 = sub_1802884AC();
  v6 = *(_DWORD **)(v5 + 8);
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = sub_18010E4F4((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v14 = 0;
      v17 = 0;
      v12 = &v10;
      v9 = a3;
      v15 = &v9;
      v10 = a2;
      v13 = 4;
      v16 = 4;
      LOBYTE(v5) = sub_1800AEDB0(v7, byte_1806422B8, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return v5;
}
