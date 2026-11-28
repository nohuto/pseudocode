/*
 * XREFs of ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x18026F170
 * Callers:
 *     ?_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18010E7E8 (-_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1802700C4 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800FF514 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800FF598 (--1_Lockit@std@@QEAA@XZ.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x1800FF6B8 (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??Bid@locale@std@@QEAA_KXZ @ 0x180270258 (--Bid@locale@std@@QEAA_KXZ.c)
 *     ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1802765D8 (-_Getcat@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@l.c)
 *     ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z @ 0x1802767D8 (-_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
const std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *__fastcall std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(
        std::locale *_Loc)
{
  const std::locale::facet *v2; // rdi
  unsigned __int64 v3; // rax
  std::locale::facet *v4; // rbx
  bad_cast pExceptionObject; // [rsp+28h] [rbp-20h] BYREF
  std::_Lockit _Lock; // [rsp+58h] [rbp+10h] BYREF
  const std::locale::facet *_Psave; // [rsp+60h] [rbp+18h] BYREF

  std::_Lockit::_Lockit(&_Lock, 0);
  v2 = std::_Facetptr<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave;
  _Psave = std::_Facetptr<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave;
  v3 = std::locale::id::operator unsigned __int64(&std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::id);
  v4 = (std::locale::facet *)std::locale::_Getfacet(_Loc, v3);
  if ( !v4 )
  {
    if ( v2 )
    {
      v4 = (std::locale::facet *)v2;
    }
    else
    {
      if ( std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Getcat(&_Psave, _Loc) == -1LL )
      {
        bad_cast::bad_cast(&pExceptionObject, "bad cast");
        throw &pExceptionObject;
      }
      v4 = (std::locale::facet *)_Psave;
      std::_Facetptr<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave = _Psave;
      _Psave->_Incref((struct std::locale::facet *)_Psave);
      std::_Facet_Register(v4);
    }
  }
  std::_Lockit::~_Lockit(&_Lock);
  return (const std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *)v4;
}
