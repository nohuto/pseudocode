/*
 * XREFs of _BeginSearch_::_1_::catch$0 @ 0x1802A4F22
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn BeginSearch_::_1_::catch_0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 52) = **(_DWORD **)(a2 + 96);
  throw (long *)(a2 + 52);
}
