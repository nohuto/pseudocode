/*
 * XREFs of _std::numpunct_unsigned_short_::_Init_::_1_::catch$0 @ 0x18027242F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x180273F64 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::numpunct_unsigned_short_::_Init_::_1_::catch_0(__int64 a1, __int64 a2)
{
  std::numpunct<char>::_Tidy(*(_QWORD *)(a2 + 32));
  throw;
}
