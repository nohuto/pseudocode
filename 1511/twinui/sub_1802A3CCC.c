/*
 * XREFs of sub_1802A3CCC @ 0x1802A3CCC
 * Callers:
 *     sub_1802A4094 @ 0x1802A4094 (sub_1802A4094.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1802A3CCC(__int64 a1, int *a2)
{
  _QWORD *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v4 = sub_1800E8500();
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_18010E4F4((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v13 = 0;
      v16 = 0;
      v9 = v7;
      v14 = &v9;
      v11 = a1;
      v12 = 4;
      v15 = 4;
      LOBYTE(v4) = sub_1800AEDB0(v6, byte_180648448, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v4;
}
