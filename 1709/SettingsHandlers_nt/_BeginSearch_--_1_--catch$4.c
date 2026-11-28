/*
 * XREFs of _BeginSearch_::_1_::catch$4 @ 0x18022B996
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180016206 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn BeginSearch_::_1_::catch_4(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 52) = **(_DWORD **)(a2 + 96);
  throw (long *)(a2 + 52);
}
