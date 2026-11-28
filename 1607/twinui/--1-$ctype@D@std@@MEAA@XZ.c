/*
 * XREFs of ??1?$ctype@D@std@@MEAA@XZ @ 0x1803C15E0
 * Callers:
 *     ??_E?$ctype@D@std@@MEAAPEAXI@Z @ 0x1803C4440 (--_E-$ctype@D@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$ctype@D@std@@IEAAXXZ @ 0x1803D0E4C (-_Tidy@-$ctype@D@std@@IEAAXXZ.c)
 */

void **__fastcall std::ctype<char>::~ctype<char>(_QWORD *a1)
{
  void **result; // rax

  *a1 = &std::ctype<char>::`vftable';
  std::ctype<char>::_Tidy();
  result = &std::_Facet_base::`vftable';
  *a1 = &std::_Facet_base::`vftable';
  return result;
}
