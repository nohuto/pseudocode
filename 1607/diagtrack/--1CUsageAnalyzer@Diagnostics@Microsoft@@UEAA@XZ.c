/*
 * XREFs of ??1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F6C4
 * Callers:
 *     ??_ECUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18008FC00 (--_ECUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18001C6BC (-clear@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180038060 (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ??1AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180043954 (--1AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18004BC0C (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ??1recursive_mutex@std@@QEAA@XZ @ 0x180050350 (--1recursive_mutex@std@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800926BC (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@.c)
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x18009B87C (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::~CUsageAnalyzer(Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  char **v1; // r14
  _TP_TIMER *v3; // rcx
  _TP_TIMER *v4; // rcx
  _TP_TIMER *v5; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 824);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::clear((_QWORD *)this + 103);
  std::_Deallocate(*v1, 1uLL, 0x50uLL);
  std::recursive_mutex::~recursive_mutex((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720));
  Microsoft::Diagnostics::CUsageAnalyzer::AggregatedAsimovData::~AggregatedAsimovData((void **)this + 86);
  std::recursive_mutex::~recursive_mutex((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 608));
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>>>>>::_Tidy((__int64)this + 568);
  std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>::clear((__int64)this + 552);
  std::_Deallocate(*((char **)this + 69), 1uLL, 0x40uLL);
  std::recursive_mutex::~recursive_mutex((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::erase(
    (char *)this + 424,
    &v6,
    **((_QWORD **)this + 53),
    *((_QWORD *)this + 53));
  std::_Deallocate(*((char **)this + 53), 1uLL, 0x40uLL);
  std::recursive_mutex::~recursive_mutex((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 312));
  v3 = (_TP_TIMER *)*((_QWORD *)this + 37);
  if ( v3 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v3);
  v4 = (_TP_TIMER *)*((_QWORD *)this + 36);
  if ( v4 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v4);
  v5 = (_TP_TIMER *)*((_QWORD *)this + 35);
  if ( v5 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v5);
  std::recursive_mutex::~recursive_mutex((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 200));
  *((_QWORD *)this + 24) = &Microsoft::Diagnostics::IRundownProducer::`vftable';
  Microsoft::Diagnostics::CProcessStateEventBasedMetadata::~CProcessStateEventBasedMetadata(this);
}
