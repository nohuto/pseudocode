/*
 * XREFs of sub_18028A74F @ 0x18028A74F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_18028C110 @ 0x18028C110 (sub_18028C110.c)
 */

void __fastcall __noreturn sub_18028A74F(__int64 a1, __int64 a2)
{
  sub_18028C110(*(_QWORD *)(a2 + 80), a2 + 96, *(_QWORD *)(a2 + 96));
  throw;
}
