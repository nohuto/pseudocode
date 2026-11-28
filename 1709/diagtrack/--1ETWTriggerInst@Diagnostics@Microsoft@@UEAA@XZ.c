/*
 * XREFs of ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180137AB4
 * Callers:
 *     ??_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180137B10 (--_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015C4AC (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::HeartBeat::GenerateFlagsField_::_1_::dtor$3 @ 0x18015C692 (_Microsoft--Diagnostics--HeartBeat--GenerateFlagsField_--_1_--dtor$3.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z @ 0x180173C8C (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn_::_1_::dtor$0 @ 0x180173DD0 (_Microsoft--Diagnostics--SentinelMonitor--IsCategorySampledIn_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 67);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::wstring::_Tidy_deallocate((__int64)this + 488);
  *((_QWORD *)this + 51) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 416);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
}
