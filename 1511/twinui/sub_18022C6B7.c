/*
 * XREFs of sub_18022C6B7 @ 0x18022C6B7
 * Callers:
 *     sub_18022C6E4 @ 0x18022C6E4 (sub_18022C6E4.c)
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_18022C7A8 @ 0x18022C7A8 (sub_18022C7A8.c)
 */

void __fastcall __noreturn sub_18022C6B7(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp

  v2 = a2;
  LOBYTE(a2) = 1;
  sub_18022C7A8(*(_QWORD *)(v2 + 96), a2, 0LL);
  throw;
}
