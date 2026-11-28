/*
 * XREFs of sub_180112F08 @ 0x180112F08
 * Callers:
 *     sub_180113214 @ 0x180113214 (sub_180113214.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112ED8 @ 0x180112ED8 (sub_180112ED8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180112F08(__int64 a1)
{
  __int64 v2; // r14
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD v6[32]; // [rsp+30h] [rbp-49h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( !sub_180112ED8(a1) )
    return 0LL;
  v6[2] = 43;
  v6[0] = 1;
  v6[1] = 1;
  v6[3] = 1;
  v6[5] = 1;
  v6[4] = 9;
  v6[9] = 9;
  v6[13] = 9;
  v6[14] = 9;
  v6[19] = 9;
  v6[24] = 9;
  v6[29] = 9;
  v6[6] = 1;
  v6[7] = 44;
  v6[8] = 5;
  v6[10] = 1;
  v6[11] = 1;
  v6[12] = 45;
  v6[15] = 1;
  v6[16] = 1;
  v6[17] = 46;
  v6[18] = 13;
  v6[20] = 1;
  v6[21] = 1;
  v6[22] = 47;
  v6[23] = 3;
  v6[25] = 1;
  v6[26] = 1;
  v6[27] = 48;
  v6[28] = 7;
  v2 = a1 ? a1 + 8 : 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, __int64, __int64))(**(_QWORD **)(a1 + 32) + 56LL))(
         *(_QWORD *)(a1 + 32),
         6LL,
         v6,
         v2,
         a1 + 72);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 125, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp", v3);
  return v4;
}
