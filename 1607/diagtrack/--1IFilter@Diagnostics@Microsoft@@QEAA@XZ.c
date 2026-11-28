/*
 * XREFs of ??1IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1D60
 * Callers:
 *     ??1CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1C94 (--1CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CFileInfoFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1D28 (--1CFileInfoFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCRegistryKeyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800E2400 (-_Destroy@-$_Ref_count_obj@VCRegistryKeyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800E2450 (-_Destroy@-$_Ref_count_obj@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800E2480 (-_Destroy@-$_Ref_count_obj@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800E24F0 (-_Destroy@-$_Ref_count_obj@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter_::_1_::dtor$0 @ 0x1800E2F83 (_Microsoft--Diagnostics--CDualPropertyFilter--CDualPropertyFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CFileInfoFilter::CFileInfoFilter_::_1_::dtor$0 @ 0x1800E7C73 (_Microsoft--Diagnostics--CFileInfoFilter--CFileInfoFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilter::CRegistryKeyFilter_::_1_::dtor$0 @ 0x1800E8A04 (_Microsoft--Diagnostics--CRegistryKeyFilter--CRegistryKeyFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CServiceStatusFilter::CServiceStatusFilter_::_1_::dtor$0 @ 0x1800EA7D1 (_Microsoft--Diagnostics--CServiceStatusFilter--CServiceStatusFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSinglePropertyFilter::CSinglePropertyFilter_::_1_::dtor$0 @ 0x1800EB3BA (_Microsoft--Diagnostics--CSinglePropertyFilter--CSinglePropertyFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilter::CTelemetryProtocolFilter_::_1_::dtor$0 @ 0x1800ED091 (_Microsoft--Diagnostics--CTelemetryProtocolFilter--CTelemetryProtocolFilter_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800E25A0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800E25A0.c)
 */

void __fastcall Microsoft::Diagnostics::IFilter::~IFilter(Microsoft::Diagnostics::IFilter *this)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::wstring::_Tidy((_QWORD *)this + 3, 1, 0LL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::erase(
    (char *)this + 8,
    &v2,
    **((_QWORD **)this + 1),
    *((_QWORD *)this + 1));
  std::_Deallocate(*((char **)this + 1), 1uLL, 0x58uLL);
}
