/*
 * XREFs of ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x180109010
 * Callers:
 *     ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x18010AC84 (-_Getcoll@-$_Regex_traits@G@std@@QEBAPEBV-$collate@G@2@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z @ 0x18008142C (-_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z.c)
 *     ??Bid@locale@std@@QEAA_KXZ @ 0x18008146C (--Bid@locale@std@@QEAA_KXZ.c)
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18008B134 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18008B1C4 (--1_Lockit@std@@QEAA@XZ.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x18008B8B0 (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18010AB48 (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 */

// Hidden C++ exception states: #wind=1
const struct std::locale::facet *__fastcall std::use_facet<std::collate<unsigned short>>(std::locale *this)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rax
  const struct std::locale::facet *v4; // rdi
  _BYTE pExceptionObject[32]; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+58h] [rbp+10h] BYREF
  struct std::_Facet_base *v8; // [rsp+60h] [rbp+18h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v7, 0);
  v2 = std::_Facetptr<std::collate<unsigned short>>::_Psave;
  v8 = (struct std::_Facet_base *)std::_Facetptr<std::collate<unsigned short>>::_Psave;
  v3 = std::locale::id::operator unsigned __int64((__int64)&std::collate<unsigned short>::id);
  v4 = std::locale::_Getfacet(this, v3);
  if ( !v4 )
  {
    if ( v2 )
    {
      v4 = (const struct std::locale::facet *)v2;
    }
    else
    {
      if ( std::collate<unsigned short>::_Getcat(&v8, this) == -1 )
      {
        bad_cast::bad_cast((bad_cast *)pExceptionObject, "bad cast");
        throw (bad_cast *)pExceptionObject;
      }
      v4 = v8;
      std::_Facetptr<std::collate<unsigned short>>::_Psave = (__int64)v8;
      (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v8 + 8LL))(v8);
      std::_Facet_Register(v4);
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)&v7);
  return v4;
}
