/*
 * XREFs of _BeginSearch_::_1_::catch$0 @ 0x180232F2F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000E47C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn BeginSearch_::_1_::catch_0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = **(_DWORD **)(a2 + 96);
  throw (long *)(a2 + 48);
}
