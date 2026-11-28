/*
 * XREFs of ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800452D0
 * Callers:
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x180031C40 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::dtor$9 @ 0x180055D22 (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CScenarioManager::RegisterForTelemetryOptInRegKeyListenersImpl_::_1_::dtor$0 @ 0x180058682 (_Microsoft--Diagnostics--CScenarioManager--RegisterForTelemetryOptInRegKeyListenersImpl_--_1_--d.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::ParseResponseHeaders_::_1_::dtor$1 @ 0x180058BA6 (_Microsoft--Diagnostics--CAsimovUploader--ParseResponseHeaders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_1_::dtor$2 @ 0x180059061 (_Microsoft--Diagnostics--CSettingsManager--LoadPreviouslyRegisteredSettingsEndpoint_ea_180059061.c)
 *     _Microsoft::Diagnostics::Utils::SplitString_::_1_::dtor$0 @ 0x18005B090 (_Microsoft--Diagnostics--Utils--SplitString_--_1_--dtor$0.c)
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CGetFileAction::m_allowedList__ @ 0x18005C6E0 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--CGetFileAction--m_allowedList__.c)
 *     UtcSysprepGeneralize$dtor$15 @ 0x180082B91 (UtcSysprepGeneralize$dtor$15.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::dtor$2 @ 0x180088A3F (_Microsoft--Diagnostics--CAsimovUploader--UploadScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CDatabase::DeleteExpiredScenarios_::_1_::dtor$4 @ 0x1800CBD46 (_Microsoft--Diagnostics--CDatabase--DeleteExpiredScenarios_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CPicFileInfoFilter::IsSatisfied_::_1_::dtor$2 @ 0x1800E764D (_Microsoft--Diagnostics--CPicFileInfoFilter--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTraceSlot::PerformStateValidation_::_1_::dtor$4 @ 0x1800F3187 (_Microsoft--Diagnostics--CTraceSlot--PerformStateValidation_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CMiniSlot::ParseClusterProperties_::_1_::dtor$2 @ 0x1800F7E89 (_Microsoft--Diagnostics--CMiniSlot--ParseClusterProperties_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMiniSlot::WriteWerTraceKeys_::_1_::dtor$0 @ 0x1800F8A27 (_Microsoft--Diagnostics--CMiniSlot--WriteWerTraceKeys_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::wstring>::_Tidy(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rsi

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    while ( v1 != v3 )
    {
      std::wstring::_Tidy(v1, 1, 0LL);
      v1 += 4;
    }
    std::_Deallocate(*(void **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5, 0x20uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
