/*
 * XREFs of ?_Init@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@AEAAXPEBV?$codecvt_utf8@G$0BAPPPP@$0A@@2@@Z @ 0x1802CA78C
 * Callers:
 *     ??0?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1802C2508 (--0-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@@std.c)
 * Callees:
 *     ?_New_Locimp@_Locimp@locale@std@@CAPEAV123@AEBV123@@Z @ 0x1800FF8C0 (-_New_Locimp@_Locimp@locale@std@@CAPEAV123@AEBV123@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     ?_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z @ 0x18010322C (-_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z.c)
 *     ??Bid@locale@std@@QEAA_KXZ @ 0x180270258 (--Bid@locale@std@@QEAA_KXZ.c)
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1802C48B4 (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 *     ??4locale@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C4D3C (--4locale@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

void __fastcall std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::_Init(
        std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> > *this,
        const std::codecvt_utf8<unsigned short,1114111,0> *_Pcvt_arg)
{
  std::locale::_Locimp *v4; // rax
  std::locale::_Locimp *v5; // rbx
  unsigned __int64 v6; // rax
  std::locale _Right; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(_Right._Ptr) = 0;
  this->_State = `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::_Init'::`2'::_State0;
  this->_Pcvt = _Pcvt_arg;
  std::locale::_Locimp::_New_Locimp(this->_Loc._Ptr);
  _Right._Ptr = v4;
  v5 = v4;
  if ( _Pcvt_arg )
  {
    v6 = std::locale::id::operator unsigned __int64(&std::codecvt<unsigned short,char,int>::id);
    std::locale::_Locimp::_Locimp_Addfac(v5, &_Pcvt_arg->std::codecvt<unsigned short,char,int>, v6);
    v5->_Catmask = 0;
    std::_Yarn<char>::operator=(&v5->_Name, "*");
  }
  std::locale::operator=(&this->_Loc, &_Right);
  std::locale::~locale(&_Right);
  this->_Nconv = 0LL;
}
