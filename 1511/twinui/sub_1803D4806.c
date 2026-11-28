/*
 * XREFs of sub_1803D4806 @ 0x1803D4806
 * Callers:
 *     sub_1803D4834 @ 0x1803D4834 (sub_1803D4834.c)
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_1803D6468 @ 0x1803D6468 (sub_1803D6468.c)
 */

void __fastcall __noreturn sub_1803D4806(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a2 + 72) )
    sub_1803D6468();
  throw;
}
