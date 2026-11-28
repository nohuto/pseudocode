/*
 * XREFs of sub_180174985 @ 0x180174985
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_1804E18AC @ 0x1804E18AC (sub_1804E18AC.c)
 */

void __fastcall __noreturn sub_180174985(__int64 a1, __int64 a2)
{
  sub_1804E18AC(a1, *(_QWORD *)(a2 + 128));
  throw;
}
