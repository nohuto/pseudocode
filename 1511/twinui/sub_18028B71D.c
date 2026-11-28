/*
 * XREFs of sub_18028B71D @ 0x18028B71D
 * Callers:
 *     sub_18028B744 @ 0x18028B744 (sub_18028B744.c)
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18028B71D(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
  throw;
}
