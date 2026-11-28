/*
 * XREFs of _std::_Mpunct_wchar_t_::_Init_::_1_::catch$0 @ 0x180049EF2
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ?_Tidy@?$_Mpunct@_W@std@@AEAAXXZ @ 0x18002F9A0 (-_Tidy@-$_Mpunct@_W@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::_Mpunct_wchar_t_::_Init_::_1_::catch_0(__int64 a1, __int64 a2)
{
  std::_Mpunct<wchar_t>::_Tidy(*(void ***)(a2 + 144));
  throw;
}
