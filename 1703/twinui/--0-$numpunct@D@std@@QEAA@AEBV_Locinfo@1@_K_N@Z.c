/*
 * XREFs of ??0?$numpunct@D@std@@QEAA@AEBV_Locinfo@1@_K_N@Z @ 0x1802C23A8
 * Callers:
 *     ?_Getcat@?$numpunct@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1802CA3C8 (-_Getcat@-$numpunct@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1802CA688 (-_Init@-$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::numpunct<char>::numpunct<char>(
        std::numpunct<char> *this,
        const std::_Locinfo *_Lobj,
        unsigned __int64 _Refs,
        bool _Isdef)
{
  this->_Refs = _Refs;
  this->__vftable = (std::numpunct<char>_vtbl *)std::numpunct<char>::`vftable';
  std::numpunct<char>::_Init(this, _Lobj, _Isdef);
}
