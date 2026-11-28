/*
 * XREFs of ??0?$ctype@D@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x1802C1F70
 * Callers:
 *     ?_Getcat@?$ctype@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1802CA30C (-_Getcat@-$ctype@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Init@?$ctype@D@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1802CA658 (-_Init@-$ctype@D@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 */

void __fastcall std::ctype<char>::ctype<char>(
        std::ctype<char> *this,
        const std::_Locinfo *_Lobj,
        unsigned __int64 _Refs)
{
  this->_Refs = _Refs;
  this->__vftable = (std::ctype<char>_vtbl *)std::ctype<char>::`vftable';
  std::ctype<char>::_Init(this, _Lobj);
}
