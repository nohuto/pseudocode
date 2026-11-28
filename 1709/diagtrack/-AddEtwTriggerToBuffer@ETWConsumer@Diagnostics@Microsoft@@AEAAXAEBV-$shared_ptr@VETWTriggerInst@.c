/*
 * XREFs of ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180120DB8
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180121204 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800B2858 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef@23@@Z @ 0x180124084 (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180131078 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18013F3D8 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015CB98 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015CD48 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015CE40 (-IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180165920 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4EventMonitorCounter@@K@Z @ 0x18016F094 (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        char a3,
        char a4)
{
  Microsoft::Diagnostics::AppIdMetadata *v7; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v8; // rax
  Microsoft::Diagnostics::UsageAnalyzer *v9; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v10; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v11; // rcx
  volatile signed __int32 *v12; // rax
  const wchar_t *v13; // rdi
  int Tenant; // eax
  __int64 v15; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  const struct Microsoft::Diagnostics::ITriggerInst *v20; // rcx
  volatile signed __int32 *v21; // rax
  char v22; // di
  const struct Microsoft::Diagnostics::ITriggerInst *v23; // rcx
  Microsoft::Diagnostics::EventMonitorManager *v24; // rbx
  __int64 FullyQualifiedName; // rax
  struct Microsoft::Diagnostics::Tenant *v26[2]; // [rsp+20h] [rbp-38h] BYREF
  const struct Microsoft::Diagnostics::ITriggerInst *v27; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v28; // [rsp+38h] [rbp-20h]
  const struct Microsoft::Diagnostics::ITriggerInst *v29; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v30; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v26[1] = (struct Microsoft::Diagnostics::Tenant *)-2LL;
  if ( a4 )
  {
    v7 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)*(&xmmword_18026EAE8 + 1) + 8);
    v8 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 72LL))(*a2);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v7, v8) )
      Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(v7, *a2);
    v9 = xmmword_18026EB38;
    v10 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 72LL))(*a2);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v9, v10) )
      Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(v9, *a2);
    v11 = *a2;
    v12 = (volatile signed __int32 *)a2[1];
    if ( v12 )
      _InterlockedIncrement(v12 + 2);
    v28 = (std::_Ref_count_base *)v12;
    v27 = v11;
    Microsoft::Diagnostics::TriggerBuffer::AddTrigger(xmmword_18026EAA8 + 264, &v27);
    if ( v28 )
      std::_Ref_count_base::_Decref(v28);
  }
  if ( a3 || (*((_BYTE *)*a2 + 325) & 0x10) != 0 )
  {
    v26[0] = 0LL;
    v13 = L"P-WDATP";
    Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_18026EB58, L"P-WDATP", v26);
    if ( Tenant < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1381LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)Tenant);
    v15 = xmmword_18026EAA8 + 104;
    if ( v26[0] )
    {
      v16 = *a2;
      v17 = (__int64)*a2 + 120;
      if ( *((_QWORD *)*a2 + 18) >= 8uLL )
        v17 = *((_QWORD *)v16 + 15);
      if ( *((_QWORD *)v16 + 17) == 7LL )
      {
        v18 = 7LL;
        v19 = v17 - (_QWORD)L"P-WDATP";
        while ( *(const wchar_t *)((char *)v13 + v19) == *v13 )
        {
          ++v13;
          if ( !--v18 )
          {
            v15 = *((_QWORD *)v26[0] + 60);
            break;
          }
        }
      }
    }
    v20 = *a2;
    v21 = (volatile signed __int32 *)a2[1];
    if ( v21 )
      _InterlockedIncrement(v21 + 2);
    v30 = (std::_Ref_count_base *)v21;
    v29 = v20;
    v22 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v15, &v29);
    if ( v30 )
      std::_Ref_count_base::_Decref(v30);
    if ( v22 )
    {
      v23 = *a2;
      if ( (*((_BYTE *)*a2 + 325) & 2) != 0 )
      {
        v24 = xmmword_18026EB68;
        FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v23);
        Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v24, FullyQualifiedName, 1LL, 1LL);
      }
    }
    else
    {
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 16));
      if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 8LL))(*a2) == 3 )
        Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 16));
      Microsoft::Diagnostics::HeartBeat::IncreaseFullTriggerBufferDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 16));
    }
  }
}
