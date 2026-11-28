/*
 * XREFs of sub_180235B63 @ 0x180235B63
 * Callers:
 *     sub_180235B8C @ 0x180235B8C (sub_180235B8C.c)
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180235B63(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
  throw;
}
