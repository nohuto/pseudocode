/*
 * XREFs of ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171E64
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddProviderToSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x1800CA008 (-AddProviderToSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z @ 0x18005DAF0 (-GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x180069370 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@V-$.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x180069C88 (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?IsProviderThrottled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800C9F34 (-IsProviderThrottled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@UHashGuid@General@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@9@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800CB128 (--$_Try_emplace@AEBU_GUID@@$$V@-$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microso.c)
 *     ?IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x180162188 (-IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ??$_Buynode@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@Z @ 0x18017015C (--$_Buynode@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@-$_Tree_comp_alloc@V-$_T.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180170D1C (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Micros.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@XZ @ 0x180171CF4 (-GetSortedResults@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?ReportProviderThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180171D8C (-ReportProviderThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18017276C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Di.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18017294C (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsof.c)
 *     ?ThrottleProvidersByGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180172E7C (-ThrottleProvidersByGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV-$vector@U_GUID@@V-$al.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::CEventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(
        Microsoft::Diagnostics::CThrottleMonitor **this)
{
  bool IsTestHookEnabled; // bl
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  unsigned int v6; // eax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  __int64 ***v9; // r14
  __int64 v10; // r13
  unsigned int v11; // r12d
  __int64 **v12; // rdi
  __int64 *v13; // rbx
  __int64 *v14; // rax
  __int64 *i; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  struct Microsoft::Diagnostics::CTenant *v19; // rsi
  __int64 *v20; // rdi
  __int64 *v21; // rbx
  char *v22; // rax
  char *Src; // rcx
  __int64 v24; // rax
  char *v25; // rcx
  __int64 v26; // rax
  char *v27; // rcx
  __int64 v28; // rax
  char *v29; // rax
  __int64 v30; // rcx
  char *v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  __int64 *v34; // rax
  __int64 *j; // rax
  unsigned __int64 v36; // [rsp+48h] [rbp-C0h] BYREF
  void *v37[2]; // [rsp+50h] [rbp-B8h] BYREF
  int v38; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v39; // [rsp+64h] [rbp-A4h] BYREF
  struct Microsoft::Diagnostics::CTenant *v40; // [rsp+68h] [rbp-A0h] BYREF
  void *v41[3]; // [rsp+70h] [rbp-98h] BYREF
  void *v42[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v43; // [rsp+98h] [rbp-70h]
  __int64 v44[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v45[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v46[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v47[2]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v48[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v49[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v50[2]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v51[2]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v52[2]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v53[2]; // [rsp+130h] [rbp+28h] BYREF
  __int64 v54[2]; // [rsp+140h] [rbp+38h] BYREF
  char v55[8]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v56; // [rsp+158h] [rbp+50h] BYREF
  __int64 v57; // [rsp+168h] [rbp+60h] BYREF
  struct _GUID v58; // [rsp+178h] [rbp+70h] BYREF
  __int64 v59; // [rsp+188h] [rbp+80h]
  __int128 v60; // [rsp+190h] [rbp+88h] BYREF
  __int128 v61; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v62; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v63; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v64; // [rsp+1D0h] [rbp+C8h] BYREF
  __int128 v65; // [rsp+1E0h] [rbp+D8h] BYREF
  __int128 v66; // [rsp+1F0h] [rbp+E8h] BYREF
  __int128 v67; // [rsp+200h] [rbp+F8h] BYREF
  __int128 v68; // [rsp+210h] [rbp+108h] BYREF
  __int128 v69; // [rsp+220h] [rbp+118h] BYREF
  __int128 v70; // [rsp+230h] [rbp+128h] BYREF
  GUID v71; // [rsp+240h] [rbp+138h] BYREF
  void *v72[3]; // [rsp+250h] [rbp+148h] BYREF
  unsigned __int64 v73; // [rsp+268h] [rbp+160h]
  const void *v74[5]; // [rsp+270h] [rbp+168h] BYREF
  void **v75; // [rsp+298h] [rbp+190h] BYREF
  int v76[66]; // [rsp+2A0h] [rbp+198h] BYREF
  int v77[28]; // [rsp+3A8h] [rbp+2A0h] BYREF
  _QWORD v78[4]; // [rsp+418h] [rbp+310h] BYREF
  char pData[32]; // [rsp+438h] [rbp+330h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v59 = -2LL;
  std::wstring::wstring(v74, L"DisableEventRateThrottling");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)v74);
  std::wstring::_Tidy_deallocate_only((__int64)v74);
  if ( IsTestHookEnabled )
  {
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v3, &unk_1801D3B2E, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v6 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)(this + 26));
    v7 = v6;
    v39 = v6;
    v37[1] = 0LL;
    v37[0] = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo>>,0>>::_Buyheadnode();
    v8 = (unsigned int)v7;
    v36 = v7;
    v9 = (__int64 ***)(this + 1);
    v10 = 5LL;
    do
    {
      if ( (unsigned __int64)*(v9 - 1) > v8 )
      {
        v71 = GUID_NULL;
        v11 = 0;
        v12 = *v9;
        v13 = **v9;
        while ( v13 != (__int64 *)v12 )
        {
          if ( *((_DWORD *)v13 + 11) > v11
            && *((_DWORD *)v13 + 11) > (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)(this + 54))
            && !Microsoft::Diagnostics::CThrottleMonitor::IsProviderThrottled(
                  this[82],
                  (const struct _GUID *)((char *)v13 + 28)) )
          {
            v71 = *(GUID *)((char *)v13 + 28);
            v11 = *((_DWORD *)v13 + 11);
          }
          if ( !*((_BYTE *)v13 + 25) )
          {
            v14 = (__int64 *)v13[2];
            if ( *((_BYTE *)v14 + 25) )
            {
              for ( i = (__int64 *)v13[1]; !*((_BYTE *)i + 25) && v13 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                v13 = i;
              v13 = i;
            }
            else
            {
              do
              {
                v13 = v14;
                v14 = (__int64 *)*v14;
              }
              while ( !*((_BYTE *)v14 + 25) );
            }
          }
        }
        v16 = *(_QWORD *)&v71.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&v71.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v16 = *(_QWORD *)v71.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v16 )
        {
          std::unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>::_Try_emplace<_GUID const &,>(
            this + 15,
            (__int64)&v56,
            &v71);
          v17 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo>>,0>>::_Buynode<_GUID &,Microsoft::Diagnostics::ThrottleProducerInfo &>(
                  (__int64)v37,
                  &v71,
                  v56 + 32);
          std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo>,void *> *>(
            (__int64 *)v37,
            (__int64)&v57,
            v18,
            (const void *)(v17 + 32),
            v17);
          *(_QWORD *)(v57 + 136) += v11;
        }
        v8 = v36;
      }
      v9 += 3;
      --v10;
    }
    while ( v10 );
    v19 = 0LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C578 + 1, 0LL, 0LL) )
    {
      v40 = 0LL;
      if ( (int)Microsoft::Diagnostics::CTenantManager::GetTenant(*(&xmmword_18024C578 + 1), L"P-ARIA", &v40) >= 0 )
        v19 = v40;
    }
    *(_OWORD *)v42 = 0LL;
    v43 = 0LL;
    v20 = (__int64 *)v37[0];
    v21 = *(__int64 **)v37[0];
    while ( v21 != v20 )
    {
      v72[2] = 0LL;
      v73 = 7LL;
      LOWORD(v72[0]) = 0;
      if ( v19 )
      {
        v58 = (struct _GUID)*((_OWORD *)v21 + 2);
        if ( Microsoft::Diagnostics::CAriaTenant::IsSubtenantRegistered(v19, &v58) )
          std::wstring::assign((char *)v72, (char *)L"P-ARIA", 6uLL);
      }
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v75,
        L"ProducerThrottled_Event_Rate_0",
        0x800000000000LL,
        0,
        0,
        0,
        0);
      v75 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults((__int64)(v21 + 11), (__int64)v41);
      v22 = (char *)Microsoft::Diagnostics::Utils::String::StringFromGUID(v78, (__int64)(v21 + 4), 1);
      Src = v22;
      if ( *((_QWORD *)v22 + 3) >= 8uLL )
        Src = *(char **)v22;
      v46[0] = (__int64)L"ProviderId";
      v46[1] = 10LL;
      v24 = -1LL;
      do
        ++v24;
      while ( *(_WORD *)&Src[2 * v24] );
      JsonBuilder::AddValue((void **)v76, &v70, 0, (__int64)v77, (char **)v46, 0xF5u, 2 * v24, Src);
      std::wstring::_Tidy_deallocate_only((__int64)v78);
      if ( (unsigned __int64)v21[9] < 8 )
        v25 = (char *)(v21 + 6);
      else
        v25 = (char *)v21[6];
      v47[0] = (__int64)L"ProviderName";
      v47[1] = 12LL;
      v26 = -1LL;
      do
        ++v26;
      while ( *(_WORD *)&v25[2 * v26] );
      JsonBuilder::AddValue((void **)v76, &v60, 0, (__int64)v77, (char **)v47, 0xF5u, 2 * v26, v25);
      v48[0] = (__int64)L"Hit";
      v48[1] = 3LL;
      JsonBuilder::AddValue((void **)v76, &v61, 0, (__int64)v77, (char **)v48, 0xF6u, 8u, (char *)v21 + 136);
      v27 = (char *)v41[0];
      if ( *((_QWORD *)v41[0] + 3) >= 8uLL )
        v27 = *(char **)v41[0];
      v49[0] = (__int64)L"EstTopEvent1Name";
      v49[1] = 16LL;
      v28 = -1LL;
      do
        ++v28;
      while ( *(_WORD *)&v27[2 * v28] );
      JsonBuilder::AddValue((void **)v76, &v62, 0, (__int64)v77, (char **)v49, 0xF5u, 2 * v28, v27);
      v50[0] = (__int64)L"EstTopEvent1Count";
      v50[1] = 17LL;
      JsonBuilder::AddValue((void **)v76, &v63, 0, (__int64)v77, (char **)v50, 0xF6u, 4u, (char *)v41[0] + 32);
      v29 = (char *)v41[0] + 40;
      if ( *((_QWORD *)v41[0] + 8) >= 8uLL )
        v29 = *(char **)v29;
      v51[0] = (__int64)L"EstTopEvent2Name";
      v51[1] = 16LL;
      v30 = -1LL;
      do
        ++v30;
      while ( *(_WORD *)&v29[2 * v30] );
      JsonBuilder::AddValue((void **)v76, &v64, 0, (__int64)v77, (char **)v51, 0xF5u, 2 * v30, v29);
      v52[0] = (__int64)L"EstTopEvent2Count";
      v52[1] = 17LL;
      JsonBuilder::AddValue((void **)v76, &v65, 0, (__int64)v77, (char **)v52, 0xF6u, 4u, (char *)v41[0] + 72);
      v38 = *((_DWORD *)v21 + 22);
      v53[0] = (__int64)L"EstSeenCount";
      v53[1] = 12LL;
      JsonBuilder::AddValue((void **)v76, &v66, 0, (__int64)v77, (char **)v53, 0xF6u, 4u, (char *)&v38);
      v54[0] = (__int64)L"EventRateThreshold";
      v54[1] = 18LL;
      JsonBuilder::AddValue((void **)v76, &v67, 0, (__int64)v77, (char **)v54, 0xF6u, 4u, (char *)&v39);
      LODWORD(v36) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)(this + 54));
      v44[0] = (__int64)L"EventPerProviderThreshold";
      v44[1] = 25LL;
      JsonBuilder::AddValue((void **)v76, &v68, 0, (__int64)v77, (char **)v44, 0xF6u, 4u, (char *)&v36);
      v31 = (char *)v72;
      if ( v73 >= 8 )
        v31 = (char *)v72[0];
      v45[0] = (__int64)L"IKey";
      v45[1] = 4LL;
      v32 = -1LL;
      do
        ++v32;
      while ( *(_WORD *)&v31[2 * v32] );
      JsonBuilder::AddValue((void **)v76, &v69, 0, (__int64)v77, (char **)v45, 0xF5u, 2 * v32, v31);
      v33 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v75,
              0);
      if ( v33 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\eventratemonitor.cpp",
          (const char *)(unsigned int)v33);
      std::vector<_GUID>::emplace_back<_GUID const &>((const void **)v42, (_OWORD *)v21 + 2);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C568, 0LL, 0LL) )
        Microsoft::Diagnostics::CUsageAnalyzer::ReportProviderThrottled(
          (__int64)xmmword_18024C568,
          (const void **)v21 + 6);
      std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64)v41);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v75);
      std::wstring::_Tidy_deallocate_only((__int64)v72);
      if ( !*((_BYTE *)v21 + 25) )
      {
        v34 = (__int64 *)v21[2];
        if ( *((_BYTE *)v34 + 25) )
        {
          for ( j = (__int64 *)v21[1]; !*((_BYTE *)j + 25) && v21 == (__int64 *)j[2]; j = (__int64 *)j[1] )
            v21 = j;
          v21 = j;
        }
        else
        {
          do
          {
            v21 = v34;
            v34 = (__int64 *)*v34;
          }
          while ( !*((_BYTE *)v34 + 25) );
        }
      }
    }
    Microsoft::Diagnostics::CThrottleMonitor::ThrottleProvidersByGuid(this[82], v42);
    if ( v42[0] )
      std::_Deallocate((char *)v42[0], (signed __int64)(v43 - (unsigned __int64)v42[0]) >> 4, 0x10uLL);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo>>,0>>::erase(
      v37,
      v55,
      *(_QWORD *)v37[0],
      v37[0]);
    std::_Deallocate((char *)v37[0], 1uLL, 0x90uLL);
  }
}
