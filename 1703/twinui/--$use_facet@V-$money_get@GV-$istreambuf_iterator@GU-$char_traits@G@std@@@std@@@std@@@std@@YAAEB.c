/*
 * XREFs of ??$use_facet@V?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180106994
 * Callers:
 *     ?_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18010E7E8 (-_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800FF514 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800FF598 (--1_Lockit@std@@QEAA@XZ.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x1800FF6B8 (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     ?_Getgloballocale@locale@std@@CAPEAV_Locimp@12@XZ @ 0x1800FF6F0 (-_Getgloballocale@locale@std@@CAPEAV_Locimp@12@XZ.c)
 *     ?_Getcat@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180108E90 (-_Getcat@-$money_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
const std::money_get<unsigned short,std::istreambuf_iterator<unsigned short> > *__fastcall std::use_facet<std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>>(
        const std::locale *_Loc)
{
  const std::locale::facet *v2; // rsi
  unsigned __int64 Id; // rdi
  std::locale::_Locimp *Ptr; // rcx
  std::locale::facet *v5; // rbx
  std::locale::_Locimp *v6; // rax
  bad_cast pExceptionObject[2]; // [rsp+28h] [rbp-30h] BYREF
  std::_Lockit v9; // [rsp+60h] [rbp+8h] BYREF
  std::_Lockit _Lock; // [rsp+68h] [rbp+10h] BYREF
  const std::locale::facet *_Psave; // [rsp+70h] [rbp+18h] BYREF

  std::_Lockit::_Lockit(&_Lock, 0);
  v2 = std::_Facetptr<std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>>::_Psave;
  _Psave = std::_Facetptr<std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>>::_Psave;
  Id = std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::id._Id;
  if ( !std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::id._Id )
  {
    std::_Lockit::_Lockit(&v9, 0);
    if ( !std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::id._Id )
      std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::id._Id = ++std::locale::id::_Id_cnt;
    std::_Lockit::~_Lockit(&v9);
    Id = std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::id._Id;
  }
  Ptr = _Loc->_Ptr;
  if ( Id >= _Loc->_Ptr->_Facetcount )
    v5 = 0LL;
  else
    v5 = Ptr->_Facetvec[Id];
  if ( !v5 )
  {
    if ( Ptr->_Xparent )
    {
      v6 = std::locale::_Getgloballocale();
      if ( Id >= v6->_Facetcount )
        v5 = 0LL;
      else
        v5 = v6->_Facetvec[Id];
    }
    if ( !v5 )
    {
      if ( v2 )
      {
        v5 = (std::locale::facet *)v2;
      }
      else
      {
        if ( std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getcat(&_Psave, _Loc) == -1LL )
        {
          bad_cast::bad_cast(pExceptionObject, "bad cast");
          throw pExceptionObject;
        }
        v5 = (std::locale::facet *)_Psave;
        std::_Facetptr<std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>>::_Psave = _Psave;
        _Psave->_Incref((struct std::locale::facet *)_Psave);
        std::_Facet_Register(v5);
      }
    }
  }
  std::_Lockit::~_Lockit(&_Lock);
  return (const std::money_get<unsigned short,std::istreambuf_iterator<unsigned short> > *)v5;
}
