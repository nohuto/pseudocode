/*
 * XREFs of sub_18028A172 @ 0x18028A172
 * Callers:
 *     sub_18028A19C @ 0x18028A19C (sub_18028A19C.c)
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18028A172(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
  throw;
}
