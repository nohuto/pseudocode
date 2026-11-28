/*
 * XREFs of sub_180233E4B @ 0x180233E4B
 * Callers:
 *     sub_180233E74 @ 0x180233E74 (sub_180233E74.c)
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180233E4B(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
  throw;
}
