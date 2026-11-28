/*
 * XREFs of sub_18028A461 @ 0x18028A461
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_18028C2C0 @ 0x18028C2C0 (sub_18028C2C0.c)
 */

void __fastcall __noreturn sub_18028A461(__int64 a1, __int64 a2)
{
  sub_18028C2C0(*(_QWORD *)(a2 + 96), a2 + 112, *(_QWORD *)(a2 + 120));
  throw;
}
