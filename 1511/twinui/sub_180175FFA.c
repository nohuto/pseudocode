/*
 * XREFs of sub_180175FFA @ 0x180175FFA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_18022C408 @ 0x18022C408 (sub_18022C408.c)
 */

void __fastcall __noreturn sub_180175FFA(__int64 a1, __int64 a2)
{
  sub_18022C408(a1, *(_QWORD *)(a2 + 128));
  throw;
}
