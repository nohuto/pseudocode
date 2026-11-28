/*
 * XREFs of sub_1805789FC @ 0x1805789FC
 * Callers:
 *     sub_180577214 @ 0x180577214 (sub_180577214.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18054E1C4 @ 0x18054E1C4 (sub_18054E1C4.c)
 */

__int64 __fastcall sub_1805789FC(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD v6[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+48h] [rbp-20h]

  v6[0] = 36;
  v6[1] = 16;
  *(_QWORD *)(a1 + 16) = a3;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  sub_18054E1C4((__int64)&unk_1806A5F98, a2, (__int64)v6);
  *(_DWORD *)(a1 + 48) = v7;
  return sub_1800C58B0(a1 + 24, a2, 0xFFFFFFFFFFFFFFFFuLL);
}
