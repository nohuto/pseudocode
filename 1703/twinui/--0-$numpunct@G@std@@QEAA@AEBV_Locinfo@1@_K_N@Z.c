/*
 * XREFs of ??0?$numpunct@G@std@@QEAA@AEBV_Locinfo@1@_K_N@Z @ 0x18026F804
 * Callers:
 *     ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180276694 (-_Getcat@-$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180276894 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::numpunct<unsigned short>::numpunct<unsigned short>(
        std::numpunct<unsigned short> *this,
        const std::_Locinfo *_Lobj,
        unsigned __int64 _Refs,
        bool _Isdef)
{
  this->_Refs = _Refs;
  this->__vftable = (std::numpunct<unsigned short>_vtbl *)std::numpunct<unsigned short>::`vftable';
  std::numpunct<unsigned short>::_Init(this, _Lobj, _Isdef);
}
