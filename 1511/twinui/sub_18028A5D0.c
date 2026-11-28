/*
 * XREFs of sub_18028A5D0 @ 0x18028A5D0
 * Callers:
 *     sub_18028A628 @ 0x18028A628 (sub_18028A628.c)
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_18028C338 @ 0x18028C338 (sub_18028C338.c)
 */

void __fastcall __noreturn sub_18028A5D0(__int64 a1, __int64 a2)
{
  sub_18028C338(*(_QWORD *)(a2 + 96), a2 + 112, *(_QWORD *)(a2 + 120));
  throw;
}
