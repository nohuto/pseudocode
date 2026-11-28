/*
 * XREFs of sub_18058DF98 @ 0x18058DF98
 * Callers:
 *     sub_18058F540 @ 0x18058F540 (sub_18058F540.c)
 * Callees:
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18058D6C8 @ 0x18058D6C8 (sub_18058D6C8.c)
 *     sub_18058DEC4 @ 0x18058DEC4 (sub_18058DEC4.c)
 */

__int64 __fastcall sub_18058DF98(_QWORD **a1, char a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD v6[40]; // [rsp+20h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+0h]

  sub_18058D6C8(v6, a2);
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 80LL))(**a1, a1[1][21]);
  v4 = v3;
  if ( v3 >= 0 )
  {
    sub_1800C719C((__int64)v6);
    v4 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 1449, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v3);
  }
  sub_18058DEC4(v6);
  return v4;
}
