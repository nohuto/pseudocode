/*
 * XREFs of sub_18017611B @ 0x18017611B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_1804E2628 @ 0x1804E2628 (sub_1804E2628.c)
 */

void __fastcall __noreturn sub_18017611B(__int64 a1, __int64 a2)
{
  sub_1804E2628(a1, *(_QWORD *)(a2 + 128));
  throw;
}
