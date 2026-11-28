/*
 * XREFs of ?_Tidy@?$vector@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180044B7C
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@_N@Z @ 0x180053620 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 *     ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005C2A0 (--1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$vector@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800CAC04 (--1-$vector@V-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VIFil.c)
 *     ??1ScenarioParsingState@@QEAA@XZ @ 0x1800CAC10 (--1ScenarioParsingState@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Delete_this@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800417E0 (-_Delete_this@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCRegistryKeyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180059690 (-_Destroy@-$_Ref_count_obj@VCRegistryKeyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18007B860 (-_Destroy@-$_Ref_count_obj@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilter>>::_Tidy(__int64 a1)
{
  _QWORD *v1; // rsi
  _QWORD *v3; // r14
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64); // rbp
  __int64 (__fastcall *v6)(__int64); // rbp

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    while ( v1 != v3 )
    {
      v4 = v1[1];
      if ( v4 && _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 8), 0xFFFFFFFF) == 1 )
      {
        v5 = **(void (__fastcall ***)(__int64))v4;
        if ( (char *)v5 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CRegistryKeyFilter>::_Destroy )
        {
          std::_Ref_count_obj<Microsoft::Diagnostics::CRegistryKeyFilter>::_Destroy(v4);
        }
        else if ( (char *)v5 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CTelemetryProtocolFilter>::_Destroy )
        {
          std::_Ref_count_obj<Microsoft::Diagnostics::CTelemetryProtocolFilter>::_Destroy(v4);
        }
        else
        {
          v5(v4);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 12), 0xFFFFFFFF) == 1 )
        {
          v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL);
          if ( v6 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this )
            std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this(v4);
          else
            v6(v4);
        }
      }
      v1 += 2;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
