/*
 * XREFs of sub_1803D4764 @ 0x1803D4764
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_1803D68A0 @ 0x1803D68A0 (sub_1803D68A0.c)
 */

void __fastcall __noreturn sub_1803D4764(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a2 + 72) )
    sub_1803D68A0();
  throw;
}
