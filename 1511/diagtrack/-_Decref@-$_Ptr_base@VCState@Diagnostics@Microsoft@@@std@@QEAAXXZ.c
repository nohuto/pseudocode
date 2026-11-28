/*
 * XREFs of ?_Decref@?$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180077B3C
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 *     ??A?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@$$QEAE@Z @ 0x180041200 (--A-$map@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@V-$allocator@U-$pair@$$.c)
 *     ?IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180043D9C (-IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagno.c)
 *     ?IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@5@@Z @ 0x18005D04C (-IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics@Micros.c)
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180062430 (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 *     ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180063280 (-ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 *     ??1CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077094 (--1CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007AD54 (--4-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800CAB9C (--1-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D365C (--1-$pair@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ.c)
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x1800D36B8 (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Delete_this@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800417E0 (-_Delete_this@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180045DC0 (-_Destroy@-$_Ref_count_obj@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077BF0 (-_Destroy@-$_Ref_count@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 */

__int64 __fastcall std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  void (__fastcall *v4)(__int64, __int64); // rdi
  __int64 (__fastcall *v5)(__int64); // rdi

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 8), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v4 = **(void (__fastcall ***)(__int64, __int64))v2;
      if ( (char *)v4 == (char *)std::_Ref_count<Microsoft::Diagnostics::CState>::_Destroy )
      {
        std::_Ref_count<Microsoft::Diagnostics::CState>::_Destroy(v2);
      }
      else if ( v4 == std::_Ref_count_obj<Microsoft::Diagnostics::CState>::_Destroy )
      {
        std::_Ref_count_obj<Microsoft::Diagnostics::CState>::_Destroy(v2, a2);
      }
      else
      {
        ((void (__fastcall *)(__int64))v4)(v2);
      }
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 12), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
        if ( v5 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this )
          return std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this(v2);
        else
          return v5(v2);
      }
    }
  }
  return result;
}
