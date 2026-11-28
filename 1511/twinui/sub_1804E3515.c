/*
 * XREFs of sub_1804E3515 @ 0x1804E3515
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_1804E3B14 @ 0x1804E3B14 (sub_1804E3B14.c)
 */

void __fastcall __noreturn sub_1804E3515(__int64 a1, __int64 a2)
{
  sub_1804E3B14(a1, *(_QWORD *)(a2 + 128));
  throw;
}
