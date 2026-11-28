/*
 * XREFs of _std::_Mpunct_unsigned_short_::_Init_::_1_::catch$0 @ 0x180141D1B
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Mpunct@_W@std@@AEAAXXZ @ 0x180111180 (-_Tidy@-$_Mpunct@_W@std@@AEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Mpunct_unsigned_short_::_Init_::_1_::catch_0(__int64 a1, __int64 a2)
{
  std::_Mpunct<wchar_t>::_Tidy(*(std::_Mpunct<char> **)(a2 + 144));
  throw;
}
