/*
 * XREFs of sub_180235BCC @ 0x180235BCC
 * Callers:
 *     sub_180235BF4 @ 0x180235BF4 (sub_180235BF4.c)
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180235BCC(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
  throw;
}
