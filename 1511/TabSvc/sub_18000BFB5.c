/*
 * XREFs of sub_18000BFB5 @ 0x18000BFB5
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@CSid@ATL@@AEAAXXZ @ 0x180003A14 (-Clear@CSid@ATL@@AEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x18000BC9A (_CxxThrowException_0.c)
 */

void __fastcall __noreturn sub_18000BFB5(__int64 a1, __int64 a2)
{
  ATL::CSid::Clear(*(ATL::CSid **)(a2 + 64));
  throw;
}
