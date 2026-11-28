/*
 * XREFs of sub_180173A3B @ 0x180173A3B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_1804E3B14 @ 0x1804E3B14 (sub_1804E3B14.c)
 */

void __fastcall __noreturn sub_180173A3B(__int64 a1, __int64 a2)
{
  sub_1804E3B14(a1, *(_QWORD *)(a2 + 128));
  throw;
}
