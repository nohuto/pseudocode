/*
 * XREFs of ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x18024E03C
 * Callers:
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x180254DDC (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z @ 0x1802557A0 (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_N@Z @ 0x1802565D0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_1802565D0.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800EF544 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800EF5C8 (--1_Lockit@std@@QEAA@XZ.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x1800EF6D8 (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??Bid@locale@std@@QEAA_KXZ @ 0x18024F0B8 (--Bid@locale@std@@QEAA_KXZ.c)
 *     ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1802553C0 (-_Getcat@-$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z @ 0x180255504 (-_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
const std::numpunct<unsigned short> *__fastcall std::use_facet<std::numpunct<unsigned short>>(std::locale *_Loc)
{
  const std::locale::facet *v2; // rdi
  unsigned __int64 v3; // rax
  std::locale::facet *v4; // rbx
  bad_cast pExceptionObject; // [rsp+28h] [rbp-20h] BYREF
  std::_Lockit _Lock; // [rsp+58h] [rbp+10h] BYREF
  const std::locale::facet *_Psave; // [rsp+60h] [rbp+18h] BYREF

  std::_Lockit::_Lockit(&_Lock, 0);
  v2 = std::_Facetptr<std::numpunct<unsigned short>>::_Psave;
  _Psave = std::_Facetptr<std::numpunct<unsigned short>>::_Psave;
  v3 = std::locale::id::operator unsigned __int64(&std::numpunct<unsigned short>::id);
  v4 = (std::locale::facet *)std::locale::_Getfacet(_Loc, v3);
  if ( !v4 )
  {
    if ( v2 )
    {
      v4 = (std::locale::facet *)v2;
    }
    else
    {
      if ( std::numpunct<unsigned short>::_Getcat(&_Psave, _Loc) == -1LL )
      {
        bad_cast::bad_cast(&pExceptionObject, "bad cast");
        throw &pExceptionObject;
      }
      v4 = (std::locale::facet *)_Psave;
      std::_Facetptr<std::numpunct<unsigned short>>::_Psave = _Psave;
      _Psave->_Incref((struct std::locale::facet *)_Psave);
      std::_Facet_Register(v4);
    }
  }
  std::_Lockit::~_Lockit(&_Lock);
  return (const std::numpunct<unsigned short> *)v4;
}
