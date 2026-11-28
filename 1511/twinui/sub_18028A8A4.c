/*
 * XREFs of sub_18028A8A4 @ 0x18028A8A4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_18028C19C @ 0x18028C19C (sub_18028C19C.c)
 */

void __fastcall __noreturn sub_18028A8A4(__int64 a1, __int64 a2)
{
  sub_18028C19C(*(_QWORD *)(a2 + 96), a2 + 112, *(_QWORD *)(a2 + 112));
  throw;
}
