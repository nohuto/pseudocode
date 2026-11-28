/*
 * XREFs of sub_1801E09EC @ 0x1801E09EC
 * Callers:
 *     sub_18027DEAC @ 0x18027DEAC (sub_18027DEAC.c)
 * Callees:
 *     sub_180025128 @ 0x180025128 (sub_180025128.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1801E09EC(__int64 a1, int a2, int a3)
{
  _QWORD *v3; // rax
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  _BYTE v7[32]; // [rsp+30h] [rbp-58h] BYREF
  int *v8; // [rsp+50h] [rbp-38h]
  int v9; // [rsp+58h] [rbp-30h]
  int v10; // [rsp+5Ch] [rbp-2Ch]
  int *v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]
  int v14; // [rsp+98h] [rbp+10h] BYREF
  int v15; // [rsp+A0h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  v3 = sub_180025128();
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_18010E4F4((__int64)v4, 0x200000000000LL);
    if ( (_BYTE)v3 )
    {
      v10 = 0;
      v13 = 0;
      v8 = &v14;
      v11 = &v15;
      v9 = 4;
      v12 = 4;
      LOBYTE(v3) = sub_1800AEDB0(v5, byte_1806421DB, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
  return (char)v3;
}
