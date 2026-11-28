/*
 * XREFs of sub_1804F8C78 @ 0x1804F8C78
 * Callers:
 *     sub_1804F9170 @ 0x1804F9170 (sub_1804F9170.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1804F8C78(int *a1)
{
  _QWORD *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v2 = sub_180134AB0();
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_18010E4F4((__int64)v3, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      v5 = *a1;
      v11 = 0;
      v7 = v5;
      v9 = &v7;
      v10 = 8;
      LOBYTE(v2) = sub_1800AEDB0(v4, byte_180652E2F, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  return (char)v2;
}
