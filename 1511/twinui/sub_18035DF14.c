/*
 * XREFs of sub_18035DF14 @ 0x18035DF14
 * Callers:
 *     sub_18035D19C @ 0x18035D19C (sub_18035D19C.c)
 *     sub_18035DBD0 @ 0x18035DBD0 (sub_18035DBD0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_18035DF14(__int64 a1, int a2)
{
  _QWORD *v3; // rax
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v3 = sub_1800E8500();
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_18010E4F4((__int64)v4, 0x200000000000LL);
    if ( (_BYTE)v3 )
    {
      v11 = 0;
      v9 = &v7;
      v7 = a2;
      v10 = 4;
      LOBYTE(v3) = sub_1800AEDB0(v5, byte_180649714, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  return (char)v3;
}
