/*
 * XREFs of ??1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DE138
 * Callers:
 *     ??_ECUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DE890 (--_ECUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18001377C (-clear@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800651D4 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UPe.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x1800659F0 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageA.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800732A4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@0@Z @ 0x1800E1710 (-erase@-$_Tree@V-$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU-$less@UThrottleO.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800E1E20 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@.c)
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x1800EB944 (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::~CUsageAnalyzer(Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  char **v1; // rbx
  char *v3; // rcx
  _TP_TIMER *v4; // rcx
  _TP_TIMER *v5; // rcx
  _TP_TIMER *v6; // rcx
  char v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 776);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::erase(
    (char *)this + 776,
    &v7,
    **((_QWORD **)this + 97),
    *((_QWORD *)this + 97));
  std::_Deallocate(*v1, 1uLL, 0x48uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 696));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::clear((_QWORD *)this + 85);
  std::_Deallocate(*((char **)this + 85), 1uLL, 0x58uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576));
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo,std::less<std::string>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo>>,0>>::clear((_QWORD *)this + 70);
  std::_Deallocate(*((char **)this + 70), 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>>,0>>::clear((_QWORD *)this + 68);
  std::_Deallocate(*((char **)this + 68), 1uLL, 0x80uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
  v3 = (char *)*((_QWORD *)this + 53);
  if ( v3 )
  {
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 55) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 53) = 0LL;
    *((_QWORD *)this + 54) = 0LL;
    *((_QWORD *)this + 55) = 0LL;
  }
  std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>::clear((__int64)this + 408);
  std::_Deallocate(*((char **)this + 51), 1uLL, 0x40uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 320));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::erase(
    (char *)this + 280,
    &v7,
    **((_QWORD **)this + 35),
    *((_QWORD *)this + 35));
  std::_Deallocate(*((char **)this + 35), 1uLL, 0x48uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 168));
  v4 = (_TP_TIMER *)*((_QWORD *)this + 19);
  if ( v4 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v4);
  v5 = (_TP_TIMER *)*((_QWORD *)this + 18);
  if ( v5 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v5);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 17);
  if ( v6 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v6);
  *((_QWORD *)this + 16) = &Microsoft::Diagnostics::IStringInspector::`vftable';
  Microsoft::Diagnostics::CProcessStateEventBasedMetadata::~CProcessStateEventBasedMetadata((void **)this);
}
