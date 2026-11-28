/*
 * XREFs of ??1_Locinfo@std@@QEAA@XZ @ 0x18024EDF8
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180255248 (-_Getcat@-$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180255304 (-_Getcat@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@l.c)
 *     ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1802553C0 (-_Getcat@-$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     _std::numpunct_unsigned_short_::_Getcat_::_1_::dtor$1 @ 0x180255477 (_std--numpunct_unsigned_short_--_Getcat_--_1_--dtor$1.c)
 * Callees:
 *     ?_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z @ 0x1800EF8B8 (-_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z.c)
 *     ?_Tidy@?$_Yarn@D@std@@AEAAXXZ @ 0x18024E990 (-_Tidy@-$_Yarn@D@std@@AEAAXXZ.c)
 */

void __fastcall std::_Locinfo::~_Locinfo(std::_Locinfo *this)
{
  wchar_t *Myptr; // rcx
  wchar_t *v3; // rcx

  std::_Locinfo::_Locinfo_dtor(this);
  std::_Yarn<char>::_Tidy(&this->_Newlocname);
  std::_Yarn<char>::_Tidy(&this->_Oldlocname);
  Myptr = this->_W_Months._Myptr;
  if ( Myptr )
    free(Myptr);
  this->_W_Months._Myptr = 0LL;
  v3 = this->_W_Days._Myptr;
  if ( v3 )
    free(v3);
  this->_W_Days._Myptr = 0LL;
  std::_Yarn<char>::_Tidy(&this->_Months);
  std::_Yarn<char>::_Tidy(&this->_Days);
  std::_Lockit::~_Lockit(&this->_Lock);
}
