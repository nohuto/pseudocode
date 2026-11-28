/*
 * XREFs of ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180042790
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800291B8 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?IncrementCounter@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4EventMonitorCounter@@K@Z @ 0x180037858 (-IncrementCounter@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180040BB0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?IsDefaultTelemetry@ITriggerInst@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180041330 (-IsDefaultTelemetry@ITriggerInst@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180056990 (--$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA-AV-$sh.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z @ 0x18005DAF0 (-GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D2404 (-IncreaseCriticalDataThrottleDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D251C (-IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D2614 (-IncreaseFullTriggerBufferDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800DEDD8 (-InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801057F4 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef@23@@Z @ 0x18015567C (-IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CETWConsumer::AddEtwTriggerToBuffer(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        char a3,
        char a4)
{
  bool (__fastcall *v7)(Microsoft::Diagnostics::ITriggerInst *); // rax
  char IsDefaultTelemetry; // al
  const wchar_t *v9; // rdi
  int Tenant; // eax
  __int64 v11; // rsi
  _QWORD *v12; // rdx
  Microsoft::Diagnostics::CETWTriggerInst **v13; // rax
  char v14; // di
  const struct Microsoft::Diagnostics::ITriggerInst *v15; // rcx
  __int64 v16; // rbx
  __int64 FullyQualifiedName; // rax
  Microsoft::Diagnostics::CAppIdMetadata *v18; // rsi
  const struct Microsoft::Diagnostics::ITriggerDef *v19; // rax
  Microsoft::Diagnostics::CUsageAnalyzer *v20; // rsi
  const struct Microsoft::Diagnostics::ITriggerDef *v21; // rax
  Microsoft::Diagnostics::CETWTriggerInst **v22; // rax
  __int64 v23; // rcx
  struct Microsoft::Diagnostics::CTenant *v24; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v25; // [rsp+28h] [rbp-20h]
  __int64 v26; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v26 = -2LL;
  if ( a4 )
  {
    v18 = (Microsoft::Diagnostics::CAppIdMetadata *)*((_QWORD *)*(&xmmword_18024C518 + 1) + 8);
    v19 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 176LL))(*a2);
    if ( Microsoft::Diagnostics::CProcessStateEventBasedMetadata::IsTriggerApplicable(v18, v19) )
      Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate(v18, *a2);
    v20 = xmmword_18024C568;
    v21 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 176LL))(*a2);
    if ( Microsoft::Diagnostics::CProcessStateEventBasedMetadata::IsTriggerApplicable(v20, v21) )
      Microsoft::Diagnostics::CUsageAnalyzer::InlineUpdate(v20, *a2);
    v22 = (Microsoft::Diagnostics::CETWTriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(
                                                        &v24,
                                                        a2);
    Microsoft::Diagnostics::CTriggerBuffer::AddTrigger(xmmword_18024C4D8 + 264, v22);
    if ( v25 )
      std::_Ref_count_base::_Decref(v25);
  }
  if ( a3
    || ((v7 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 136LL),
         v7 != Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry)
      ? (IsDefaultTelemetry = ((__int64 (*)(void))v7)())
      : (IsDefaultTelemetry = Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry(*a2)),
        IsDefaultTelemetry) )
  {
    v24 = 0LL;
    v9 = L"P-WDATP";
    Tenant = Microsoft::Diagnostics::CTenantManager::GetTenant(*(&xmmword_18024C578 + 1), L"P-WDATP", &v24);
    if ( Tenant < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x57F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)Tenant,
        (int)v24);
    v11 = xmmword_18024C4D8 + 104;
    if ( v24 )
    {
      v12 = (_QWORD *)((char *)*a2 + 80);
      if ( *((_QWORD *)*a2 + 13) >= 8uLL )
        v12 = (_QWORD *)*v12;
      if ( *((_QWORD *)*a2 + 12) == 7LL )
      {
        v23 = 7LL;
        while ( *(_WORD *)v12 == *v9 )
        {
          v12 = (_QWORD *)((char *)v12 + 2);
          ++v9;
          if ( !--v23 )
          {
            v11 = *((_QWORD *)v24 + 57);
            break;
          }
        }
      }
    }
    v13 = (Microsoft::Diagnostics::CETWTriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(
                                                        &v24,
                                                        a2);
    v14 = Microsoft::Diagnostics::CTriggerBuffer::AddTrigger(v11, v13);
    if ( v25 )
      std::_Ref_count_base::_Decref(v25);
    if ( v14 )
    {
      v15 = *a2;
      if ( (*((_BYTE *)*a2 + 121) & 2) != 0 )
      {
        v16 = *((_QWORD *)&xmmword_18024C588 + 1);
        FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v15);
        Microsoft::Diagnostics::CEventMonitorManager::IncrementCounter(v16, FullyQualifiedName, 1u, 1);
      }
    }
    else
    {
      Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnThrottlingCounter(*(Microsoft::Diagnostics::CHeartBeat **)(a1 + 16));
      if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2
                                                                                                  + 120LL))(*a2) == 3 )
        Microsoft::Diagnostics::CHeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*(Microsoft::Diagnostics::CHeartBeat **)(a1 + 16));
      Microsoft::Diagnostics::CHeartBeat::IncreaseFullTriggerBufferDroppedCounter(*(Microsoft::Diagnostics::CHeartBeat **)(a1 + 16));
    }
  }
}
