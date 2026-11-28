/*
 * XREFs of sub_1804F97BC @ 0x1804F97BC
 * Callers:
 *     sub_1804F9A80 @ 0x1804F9A80 (sub_1804F9A80.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1804F97BC(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  _BYTE v8[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]
  int v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+5Ch] [rbp-2Ch]
  __int64 v12; // [rsp+60h] [rbp-28h]
  int v13; // [rsp+68h] [rbp-20h]
  int v14; // [rsp+6Ch] [rbp-1Ch]

  v4 = sub_180134AB0();
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_18010E4F4((__int64)v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v11 = 0;
      v14 = 0;
      v10 = 4;
      v13 = 4;
      v9 = a1;
      v12 = a2;
      LOBYTE(v4) = sub_1800AEDB0(v6, byte_180652E9A, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  return (char)v4;
}
