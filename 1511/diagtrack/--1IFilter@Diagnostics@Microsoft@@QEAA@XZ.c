/*
 * XREFs of ??1IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B8AC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18007B860 (-_Destroy@-$_Ref_count_obj@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::CSinglePropertyFilter::CSinglePropertyFilter_::_1_::dtor$0 @ 0x180092C48 (_Microsoft--Diagnostics--CSinglePropertyFilter--CSinglePropertyFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter_::_1_::dtor$0 @ 0x180092CA0 (_Microsoft--Diagnostics--CDualPropertyFilter--CDualPropertyFilter_--_1_--dtor$0.c)
 *     ??_GIFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800B96B0 (--_GIFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_Destroy@?$_Ref_count_obj@VCFileInfoFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800DCCD0 (-_Destroy@-$_Ref_count_obj@VCFileInfoFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800DCD10 (-_Destroy@-$_Ref_count_obj@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::CFileInfoFilter::CFileInfoFilter_::_1_::dtor$0 @ 0x1800DF9B7 (_Microsoft--Diagnostics--CFileInfoFilter--CFileInfoFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilter::CRegistryKeyFilter_::_1_::dtor$0 @ 0x1800E07F4 (_Microsoft--Diagnostics--CRegistryKeyFilter--CRegistryKeyFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CServiceStatusFilter::CServiceStatusFilter_::_1_::dtor$0 @ 0x1800E0F59 (_Microsoft--Diagnostics--CServiceStatusFilter--CServiceStatusFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilter::CTelemetryProtocolFilter_::_1_::dtor$0 @ 0x1800E1F05 (_Microsoft--Diagnostics--CTelemetryProtocolFilter--CTelemetryProtocolFilter_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x180059720 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180059720.c)
 */

void __fastcall Microsoft::Diagnostics::IFilter::~IFilter(Microsoft::Diagnostics::IFilter *this)
{
  __int64 **v2; // [rsp+30h] [rbp+8h] BYREF

  std::wstring::_Tidy((void **)this + 3, 1, 0LL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::erase(
    (__int64 ****)this + 1,
    &v2,
    **((__int64 ****)this + 1),
    *((__int64 ***)this + 1));
  operator delete(*((void **)this + 1));
}
