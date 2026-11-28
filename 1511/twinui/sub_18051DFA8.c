/*
 * XREFs of sub_18051DFA8 @ 0x18051DFA8
 * Callers:
 *     sub_18051EDA4 @ 0x18051EDA4 (sub_18051EDA4.c)
 * Callees:
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051DFA8(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int128 v5; // [rsp+20h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-10h]
  ULONG v7; // [rsp+50h] [rbp+10h] BYREF
  ULONG v8; // [rsp+60h] [rbp+20h] BYREF

  v6 = 14;
  v5 = xmmword_18063B090;
  sub_1800F8744(a2, &v5, 0, &v8);
  v6 = 14;
  v5 = xmmword_18063B090;
  sub_1800F8744(a1, &v5, 0, &v7);
  v3 = *a1;
  v7 ^= ((unsigned __int8)v8 ^ (unsigned __int8)v7) & 0xA1;
  DWORD2(v5) = v7;
  LOWORD(v5) = 19;
  return (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v3 + 48LL))(
           v3,
           &xmmword_18063B090,
           &v5);
}
