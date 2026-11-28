/*
 * XREFs of ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530
 * Callers:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299A8 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogMonitors@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180037914 (-LogMonitors@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18006CD1C (-_Change_array@-$vector@V-$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_d.c)
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::CAsimovSyntheticEvent____std::allocator_std::unique_ptr_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::CAsimovSyntheticEvent_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::CAsimovSyntheticEvent______::_1_::catch$109 @ 0x180093C38 (_std--vector_std--unique_ptr_Microsoft--Diagnostics--CAsimovSyntheticEvent_std--default_delete_M.c)
 *     _std::shared_ptr_Microsoft::Diagnostics::IConsumer_::_Resetp_Microsoft::Diagnostics::CETWConsumer_std::default_delete_Microsoft::Diagnostics::CETWConsumer____::_1_::catch$3 @ 0x1800942E3 (_std--shared_ptr_Microsoft--Diagnostics--IConsumer_--_Resetp_Microsoft--Diagnostics--CETWConsume.c)
 *     ??1?$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CB008 (--1-$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VCETWConsumer@Diagnostics.c)
 *     ??1?$vector@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800CBB34 (--1-$vector@V-$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VCAsim.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D4670 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EC344 (--4-$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VCAsimovSyntheti.c)
 *     _lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_::operator() @ 0x1800EC770 (_lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_--operator().c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@2@@std@@YAXPEAV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@@Z @ 0x1800F3218 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$de.c)
 *     ?_Destroy@?$_Ref_count_del@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18015D6C0 (-_Destroy@-$_Ref_count_del@VCETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VCETWConsumer@.c)
 *     ?InitializeBandwidthMonitor@CTenant@Diagnostics@Microsoft@@MEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x1801605D0 (-InitializeBandwidthMonitor@CTenant@Diagnostics@Microsoft@@MEAAXAEBV-$basic_string@GU-$char_trai.c)
 *     ?UpdateUploadQuota@CTenant@Diagnostics@Microsoft@@UEAAXK@Z @ 0x1801608B0 (-UpdateUploadQuota@CTenant@Diagnostics@Microsoft@@UEAAXK@Z.c)
 *     ??1CTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180161A58 (--1CTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180161C68 (-BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180162E18 (--1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180162FB4 (-BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeBandwidthMonitor@CSevilleTenant@Diagnostics@Microsoft@@EEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x180163470 (-InitializeBandwidthMonitor@CSevilleTenant@Diagnostics@Microsoft@@EEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?StopConsumer@CSevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801637D0 (-StopConsumer@CSevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?TearDownSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801638C4 (-TearDownSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x180193854 (-PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
    return (**a2)(a2, 1LL);
  return result;
}
