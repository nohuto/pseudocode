/*
 * XREFs of _std::numpunct_char_::_Init_::_1_::catch$0 @ 0x1803CEE62
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x180379060 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::numpunct_char_::_Init_::_1_::catch_0(__int64 a1, __int64 a2)
{
  std::numpunct<char>::_Tidy(*(void ***)(a2 + 128));
  throw;
}
