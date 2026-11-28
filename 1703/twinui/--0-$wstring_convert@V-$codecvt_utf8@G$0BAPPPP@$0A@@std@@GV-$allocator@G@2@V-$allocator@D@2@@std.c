/*
 * XREFs of ??0?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1802C2508
 * Callers:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802B3D14 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$JSONReader@VInputBuffer.c)
 *     ?ReadUnicode@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C8784 (-ReadUnicode@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_string@DU.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800FF6F8 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x18026F848 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x18026FFE8 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ?_Init@?$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1802CA620 (-_Init@-$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 *     ?_Init@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@AEAAXPEBV?$codecvt_utf8@G$0BAPPPP@$0A@@2@@Z @ 0x1802CA78C (-_Init@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>(
        std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> > *this)
{
  const std::codecvt_utf8<unsigned short,1114111,0> *v2; // rax
  const std::codecvt_utf8<unsigned short,1114111,0> *v3; // rdi
  std::_Locinfo _Lobj; // [rsp+30h] [rbp-78h] BYREF

  this->__vftable = (std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >_vtbl *)std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::`vftable';
  this->_Loc._Ptr = std::locale::_Init(1);
  this->_Berr._Myres = 15LL;
  this->_Berr._Mysize = 0LL;
  this->_Berr._Bx._Buf[0] = 0;
  this->_Werr._Myres = 7LL;
  this->_Werr._Mysize = 0LL;
  this->_Werr._Bx._Buf[0] = 0;
  *(_WORD *)&this->_Has_state = 0;
  this->_Has_werr = 0;
  v2 = (const std::codecvt_utf8<unsigned short,1114111,0> *)operator new(0x40uLL);
  v3 = v2;
  if ( v2 )
  {
    v2->_Refs = 0;
    v2->__vftable = (std::codecvt_utf8<unsigned short,1114111,0>_vtbl *)std::codecvt<unsigned short,char,int>::`vftable';
    std::_Locinfo::_Locinfo(&_Lobj, "C");
    std::codecvt<unsigned short,char,int>::_Init(&v3->std::codecvt<unsigned short,char,int>, &_Lobj);
    std::_Locinfo::~_Locinfo(&_Lobj);
    v3->__vftable = (std::codecvt_utf8<unsigned short,1114111,0>_vtbl *)std::codecvt_utf8<unsigned short,1114111,0>::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::_Init(
    this,
    v3);
}
