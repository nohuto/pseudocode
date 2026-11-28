/*
 * XREFs of ??1_Locinfo@std@@QEAA@XZ @ 0x18011ADC0
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180121D10 (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180121E4C (-_Getcat@-$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z @ 0x180012158 (-_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z.c)
 *     ?_Tidy@?$_Yarn@D@std@@AEAAXXZ @ 0x18011ABDC (-_Tidy@-$_Yarn@D@std@@AEAAXXZ.c)
 */

void __fastcall std::_Locinfo::~_Locinfo(void **this)
{
  void *v2; // rcx
  void *v3; // rcx

  std::_Locinfo::_Locinfo_dtor((struct std::_Locinfo *)this);
  std::_Yarn<char>::_Tidy(this + 11);
  std::_Yarn<char>::_Tidy(this + 9);
  v2 = this[7];
  if ( v2 )
    free(v2);
  this[7] = 0LL;
  v3 = this[5];
  if ( v3 )
    free(v3);
  this[5] = 0LL;
  std::_Yarn<char>::_Tidy(this + 3);
  std::_Yarn<char>::_Tidy(this + 1);
  std::_Lockit::~_Lockit((std::_Lockit *)this);
}
