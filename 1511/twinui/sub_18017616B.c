/*
 * XREFs of sub_18017616B @ 0x18017616B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18017616B(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
  throw;
}
