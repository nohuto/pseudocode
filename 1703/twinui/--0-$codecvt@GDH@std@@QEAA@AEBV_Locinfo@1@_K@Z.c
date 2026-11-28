/*
 * XREFs of ??0?$codecvt@GDH@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x1802C1F48
 * Callers:
 *     ?_Getcat@?$codecvt@GDH@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1802CA250 (-_Getcat@-$codecvt@GDH@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Init@?$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1802CA620 (-_Init@-$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 */

void __fastcall std::codecvt<unsigned short,char,int>::codecvt<unsigned short,char,int>(
        std::codecvt<unsigned short,char,int> *this,
        const std::_Locinfo *_Lobj,
        unsigned __int64 _Refs)
{
  this->_Refs = _Refs;
  this->__vftable = (std::codecvt<unsigned short,char,int>_vtbl *)std::codecvt<unsigned short,char,int>::`vftable';
  std::codecvt<unsigned short,char,int>::_Init(this, _Lobj);
}
