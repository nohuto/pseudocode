/*
 * XREFs of sub_18030AB3C @ 0x18030AB3C
 * Callers:
 *     sub_180309660 @ 0x180309660 (sub_180309660.c)
 * Callees:
 *     sub_18032EF70 @ 0x18032EF70 (sub_18032EF70.c)
 */

__int64 __fastcall sub_18030AB3C(_QWORD **a1, __int64 a2, _QWORD *a3)
{
  _DWORD **v3; // rdx

  v3 = (_DWORD **)**a1;
  LOBYTE(v3) = **v3 != 0;
  sub_18032EF70(*a3, v3);
  return 1LL;
}
