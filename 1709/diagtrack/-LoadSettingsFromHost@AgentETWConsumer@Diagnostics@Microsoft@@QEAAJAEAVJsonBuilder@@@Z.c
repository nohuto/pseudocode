/*
 * XREFs of ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18012E87C
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AC550 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VIoR.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18003B15C (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??1?$DynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092EA0 (--1-$DynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180093350 (-CreateOneSettingsConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180093AA4 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800CE674 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800CE674.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800CEAE0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800CEAE0.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180128850 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     _lambda_d08e006dd912df5c5da0492bfd4a481a_::operator() @ 0x18012D288 (_lambda_d08e006dd912df5c5da0492bfd4a481a_--operator().c)
 *     ?ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D390 (-ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z @ 0x18012DD30 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012FF08 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801576C8 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180157A08 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180157A6C (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180157AB0 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180157AF0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180157B24 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180157DC8 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180157E94 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180168DEC (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@_ea_180168DEC.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        struct JsonBuilder *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  double *v8; // r9
  double v9; // xmm0_8
  __int64 Unchecked; // rax
  const GUID *v11; // r8
  const GUID *v12; // r9
  __int64 v13; // rdx
  JsonBuilder *v14; // rsi
  unsigned int i; // r12d
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r10
  _WORD *v19; // rax
  unsigned __int64 v20; // r11
  __int64 v21; // r10
  __int64 v22; // r11
  __int64 v23; // r10
  _QWORD *v24; // rcx
  _QWORD *v25; // rbx
  LPCWSTR *v26; // rcx
  __int64 v27; // rcx
  double v28; // xmm0_8
  __int64 v29; // rax
  LPCWSTR *v30; // rcx
  __int64 v31; // rcx
  double v32; // xmm0_8
  __int64 v33; // rcx
  LPCWSTR *v34; // rcx
  __int64 v35; // rcx
  double v36; // xmm0_8
  __int64 v37; // rcx
  LPCWSTR *v38; // rcx
  LPCWSTR *v39; // rcx
  __int64 v40; // rcx
  LPCWSTR *v41; // rcx
  __int64 v42; // rcx
  const WCHAR *v43; // rdx
  const WCHAR *v44; // rdx
  LPCGUID v45; // r8
  LPCGUID v46; // r9
  __int64 v47; // rdx
  EVENT_DATA_DESCRIPTOR **v48; // rbx
  EVENT_DATA_DESCRIPTOR *v49; // rcx
  EVENT_DATA_DESCRIPTOR *v50; // rcx
  int v51; // eax
  char *v52; // rax
  __int64 v53; // rax
  int AgentScenarioTriggers; // eax
  __int64 v55; // rdx
  const GUID *v56; // r8
  const GUID *v57; // r9
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  JsonBuilder *v60[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v61; // [rsp+58h] [rbp-B0h] BYREF
  int v62; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v63; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v64; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v65[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v66; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v67; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v68[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v69; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v70[2]; // [rsp+B8h] [rbp-50h] BYREF
  const void *v71[2]; // [rsp+C8h] [rbp-40h] BYREF
  const void *v72[2]; // [rsp+D8h] [rbp-30h] BYREF
  const void *v73[2]; // [rsp+E8h] [rbp-20h] BYREF
  _Mtx_t v74; // [rsp+F8h] [rbp-10h] BYREF
  char v75; // [rsp+100h] [rbp-8h]
  _QWORD v76[4]; // [rsp+108h] [rbp+0h] BYREF
  EVENT_DATA_DESCRIPTOR *v77; // [rsp+128h] [rbp+20h]
  EVENT_DATA_DESCRIPTOR *v78; // [rsp+130h] [rbp+28h]
  __int128 v79; // [rsp+138h] [rbp+30h] BYREF
  __int128 v80; // [rsp+148h] [rbp+40h] BYREF
  char v81[16]; // [rsp+158h] [rbp+50h] BYREF
  char v82[32]; // [rsp+168h] [rbp+60h] BYREF
  LPCWSTR v83[3]; // [rsp+188h] [rbp+80h] BYREF
  unsigned __int64 v84; // [rsp+1A0h] [rbp+98h]
  LPCWSTR pwsz[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v86[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v87[256]; // [rsp+1E8h] [rbp+E0h] BYREF
  char v88[32]; // [rsp+2E8h] [rbp+1E0h] BYREF
  char v89[16]; // [rsp+308h] [rbp+200h] BYREF
  char v90[16]; // [rsp+318h] [rbp+210h] BYREF
  _QWORD *v91; // [rsp+328h] [rbp+220h]
  __int64 v92; // [rsp+330h] [rbp+228h]
  int *v93; // [rsp+338h] [rbp+230h]
  __int64 v94; // [rsp+340h] [rbp+238h]
  int *v95; // [rsp+348h] [rbp+240h]
  __int64 v96; // [rsp+350h] [rbp+248h]
  _QWORD *v97; // [rsp+358h] [rbp+250h]
  __int64 v98; // [rsp+360h] [rbp+258h]
  _QWORD *v99; // [rsp+368h] [rbp+260h]
  __int64 v100; // [rsp+370h] [rbp+268h]
  char *v101; // [rsp+378h] [rbp+270h]
  __int64 v102; // [rsp+380h] [rbp+278h]
  char pData[32]; // [rsp+388h] [rbp+280h] BYREF
  const GUID *v104; // [rsp+3A8h] [rbp+2A0h]
  __int64 v105; // [rsp+3B0h] [rbp+2A8h]
  char v106[32]; // [rsp+3B8h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+440h] [rbp+338h]

  v76[3] = -2LL;
  v68[0] = L"sampleNumber";
  v68[1] = 12LL;
  v60[0] = a2;
  LODWORD(v60[1]) = 0;
  v79 = *(_OWORD *)v60;
  JsonBuilder::find<>((__int64)a2, &v69, (__int64)&v79, (__int64)v68);
  if ( !DWORD2(v69) )
  {
    v4 = -2147024883;
    v5 = 88LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)v4);
    return v4;
  }
  v6 = *(_QWORD *)v69 + 4LL * DWORD2(v69);
  switch ( *(unsigned __int8 *)(v6 + 7) )
  {
    case 0xF6u:
      Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v6);
      v9 = (double)(int)Unchecked;
      if ( Unchecked < 0 )
        v9 = v9 + 1.844674407370955e19;
      break;
    case 0xF7u:
      v9 = (double)(int)JsonImplementType<__int64>::GetUnchecked(v6);
      break;
    case 0xF8u:
      v9 = JsonImplementType<double>::GetUnchecked(v6);
      break;
    default:
      *((_QWORD *)this + 141) = 0LL;
      v4 = -2147023092;
      v5 = 89LL;
      goto LABEL_3;
  }
  *v8 = v9;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v104 = v12;
    v105 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA1FF, v11, v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_OWORD *)pData_8 = 0LL;
  pData_8[0] = (EVENT_DATA_DESCRIPTOR *)std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Buyheadnode(v7);
  v70[0] = L"triggerSettings";
  v70[1] = 15LL;
  v60[0] = a2;
  LODWORD(v60[1]) = 0;
  v80 = *(_OWORD *)v60;
  JsonBuilder::find<>((__int64)a2, &v64, (__int64)&v80, (__int64)v70);
  if ( !DWORD2(v64) )
  {
    v13 = 102LL;
    goto LABEL_114;
  }
  if ( *(_BYTE *)(*(_QWORD *)v64 + 4LL * DWORD2(v64) + 7) != 0xFF )
  {
    v13 = 103LL;
    goto LABEL_114;
  }
  JsonIterator::begin(&v64, v60);
  v14 = v60[0];
  for ( i = (unsigned int)v60[1]; ; LODWORD(v60[1]) = i )
  {
    if ( i == *(_DWORD *)(JsonIterator::end(&v64, v81) + 8) )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v74,
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1000));
      v48 = (EVENT_DATA_DESCRIPTOR **)((char *)this + 1080);
      if ( (EVENT_DATA_DESCRIPTOR **)((char *)this + 1080) != pData_8 )
      {
        std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((_QWORD *)this + 135);
        v77 = *v48;
        v49 = v77;
        *v48 = pData_8[0];
        pData_8[0] = v49;
        v78 = (EVENT_DATA_DESCRIPTOR *)*((_QWORD *)this + 136);
        v50 = v78;
        *((EVENT_DATA_DESCRIPTOR **)this + 136) = pData_8[1];
        pData_8[1] = v50;
      }
      if ( v75 )
      {
        v51 = _Mtx_unlock(v74);
        if ( v51 )
          std::_Throw_C_error(v51);
      }
      v52 = std::wstring::wstring(v82, L"AgentHeartBeatIntervalMs");
      Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
        (struct Microsoft::Diagnostics::ISettingReceiver *)v87,
        &Microsoft::Diagnostics::AgentETWConsumer::k_defaultAgentHeartbeatIntervalMs,
        (__int64)v52,
        0);
      Microsoft::Diagnostics::AgentETWConsumer::ConfigureThrottleTimer(this);
      Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((__int64)v87);
      *((_QWORD *)this + 999) = v53;
      AgentScenarioTriggers = Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers(this, a2);
      v4 = AgentScenarioTriggers;
      if ( AgentScenarioTriggers >= 0 )
      {
        LOBYTE(word_18026EBA5) = 1;
        Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
        Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession(this);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA1CF, v56, v57, 2u, (EVENT_DATA_DESCRIPTOR *)v106);
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xDB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
          (const char *)(unsigned int)AgentScenarioTriggers);
      }
      Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::~DynamicConfig<unsigned __int64>(
        (struct Microsoft::Diagnostics::ISettingReceiver *)v87,
        v55,
        (__int64)v56,
        (const char *)v57);
      goto LABEL_127;
    }
    v16 = *(_QWORD *)v14 + 4LL * i;
    v17 = *(_DWORD *)(v16 + 4) & 0xFFFFFF;
    v65[0] = v16 + 12;
    v65[1] = v17;
    v18 = v17 - 1;
    if ( !v17 )
      break;
    v19 = (_WORD *)(v16 + 2 * (v18 + 6));
    do
    {
      if ( *v19 == 58 )
        break;
      --v18;
      --v19;
    }
    while ( v18 != -1LL );
    if ( v18 == -1LL )
      break;
    v20 = v18;
    if ( v18 - 1 >= v17 )
      v20 = v17;
    do
      --v20;
    while ( v20 != -1LL && *(_WORD *)(v16 + 12 + 2 * v20) != 58 );
    if ( v20 == -1LL )
    {
      v13 = 115LL;
      goto LABEL_114;
    }
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(v65, v71, 0LL, v20);
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(v65, v72, v22 + 1, v21 - v22 - 1);
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
      v65,
      v73,
      v23 + 1,
      0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::wstring((__int64)pwsz, v71[0], (unsigned __int64)v71[1]);
    std::wstring::wstring((__int64)v86, v72[0], (unsigned __int64)v72[1]);
    v24 = v86;
    if ( v86[3] >= 8uLL )
      v24 = (_QWORD *)v86[0];
    v66 = _o__wcstoui64(v24, 0LL, 0LL);
    std::wstring::wstring((__int64)v83, v73[0], (unsigned __int64)v73[1]);
    v76[0] = pData_8;
    v76[1] = pwsz;
    v76[2] = &v66;
    v25 = lambda_d08e006dd912df5c5da0492bfd4a481a_::operator()((__int64)v76);
    v26 = v83;
    if ( v84 >= 8 )
      v26 = (LPCWSTR *)v83[0];
    if ( _o__wcsicmp((const wchar_t *)v26, L"SampleRate") )
    {
      v30 = v83;
      if ( v84 >= 8 )
        v30 = (LPCWSTR *)v83[0];
      if ( _o__wcsicmp((const wchar_t *)v30, L"Latency") )
      {
        v34 = v83;
        if ( v84 >= 8 )
          v34 = (LPCWSTR *)v83[0];
        if ( _o__wcsicmp((const wchar_t *)v34, L"Persistence") )
        {
          v38 = v83;
          if ( v84 >= 8 )
            v38 = (LPCWSTR *)v83[0];
          if ( _o__wcsicmp((const wchar_t *)v38, L"CatName") )
          {
            v39 = v83;
            if ( v84 >= 8 )
              v39 = (LPCWSTR *)v83[0];
            if ( _o__wcsicmp((const wchar_t *)v39, L"RemoveCoreData") )
            {
              v41 = v83;
              if ( v84 >= 8 )
                v41 = (LPCWSTR *)v83[0];
              if ( _o__wcsicmp((const wchar_t *)v41, L"IsBlocklisted") )
              {
                v4 = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0xBA,
                       (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                       (const char *)0xD);
                goto LABEL_111;
              }
              v42 = *(_QWORD *)v14 + 4LL * i;
              if ( *(_BYTE *)(v42 + 7) != 0xF9 )
              {
                v47 = 181LL;
LABEL_108:
                v4 = -2147023092;
LABEL_109:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v47,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                  (const char *)v4);
LABEL_111:
                std::wstring::_Tidy_deallocate((__int64)v83);
                std::wstring::_Tidy_deallocate((__int64)v86);
                std::wstring::_Tidy_deallocate((__int64)pwsz);
                goto LABEL_127;
              }
              *((_BYTE *)v25 + 25) = JsonImplementType<bool>::GetUnchecked(v42);
            }
            else
            {
              v40 = *(_QWORD *)v14 + 4LL * i;
              if ( *(_BYTE *)(v40 + 7) != 0xF9 )
              {
                v47 = 175LL;
                goto LABEL_108;
              }
              *((_BYTE *)v25 + 24) = JsonImplementType<bool>::GetUnchecked(v40);
            }
          }
          else
          {
            v63 = 0LL;
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v14 + 4LL * i, &v63) )
            {
              v47 = 169LL;
              goto LABEL_108;
            }
            v25[2] = v63;
          }
        }
        else
        {
          v35 = *(_QWORD *)v14 + 4LL * i;
          if ( *(unsigned __int8 *)(v35 + 7) == 246 )
          {
            v37 = JsonImplementType<unsigned __int64>::GetUnchecked(v35);
            if ( v37 < 0 )
              goto LABEL_104;
          }
          else if ( *(unsigned __int8 *)(v35 + 7) == 247 )
          {
            v37 = JsonImplementType<__int64>::GetUnchecked(v35);
          }
          else
          {
            if ( *(unsigned __int8 *)(v35 + 7) != 248
              || (v36 = JsonImplementType<double>::GetUnchecked(v35), v36 < -9.223372036854776e18)
              || v36 >= 9.223372036854776e18 )
            {
LABEL_104:
              v47 = 161LL;
              goto LABEL_108;
            }
            v37 = (unsigned int)(int)v36;
          }
          if ( (unsigned __int64)(v37 + 0x80000000LL) > 0xFFFFFFFF )
            goto LABEL_104;
          if ( (int)v37 < 0 )
          {
            v4 = -2147024883;
            v47 = 162LL;
            goto LABEL_109;
          }
          if ( (int)v37 >= 2 )
          {
            v4 = -2147024883;
            v47 = 163LL;
            goto LABEL_109;
          }
          *((_BYTE *)v25 + 9) = v37;
        }
      }
      else
      {
        v31 = *(_QWORD *)v14 + 4LL * i;
        if ( *(unsigned __int8 *)(v31 + 7) == 246 )
        {
          v33 = JsonImplementType<unsigned __int64>::GetUnchecked(v31);
          if ( v33 < 0 )
            goto LABEL_101;
        }
        else if ( *(unsigned __int8 *)(v31 + 7) == 247 )
        {
          v33 = JsonImplementType<__int64>::GetUnchecked(v31);
        }
        else
        {
          if ( *(unsigned __int8 *)(v31 + 7) != 248
            || (v32 = JsonImplementType<double>::GetUnchecked(v31), v32 < -9.223372036854776e18)
            || v32 >= 9.223372036854776e18 )
          {
LABEL_101:
            v47 = 153LL;
            goto LABEL_108;
          }
          v33 = (unsigned int)(int)v32;
        }
        if ( (unsigned __int64)(v33 + 0x80000000LL) > 0xFFFFFFFF )
          goto LABEL_101;
        if ( (int)v33 < 0 )
        {
          v4 = -2147024883;
          v47 = 154LL;
          goto LABEL_109;
        }
        if ( (int)v33 >= 3 )
        {
          v4 = -2147024883;
          v47 = 155LL;
          goto LABEL_109;
        }
        *((_BYTE *)v25 + 8) = v33;
      }
    }
    else
    {
      v27 = *(_QWORD *)v14 + 4LL * i;
      switch ( *(unsigned __int8 *)(v27 + 7) )
      {
        case 0xF6u:
          v29 = JsonImplementType<unsigned __int64>::GetUnchecked(v27);
          v28 = (double)(int)v29;
          if ( v29 < 0 )
            v28 = v28 + 1.844674407370955e19;
          break;
        case 0xF7u:
          v28 = (double)(int)JsonImplementType<__int64>::GetUnchecked(v27);
          break;
        case 0xF8u:
          v28 = JsonImplementType<double>::GetUnchecked(v27);
          break;
        default:
          v47 = 147LL;
          goto LABEL_108;
      }
      *(double *)v25 = v28;
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v43 = (const WCHAR *)pwsz;
      if ( pwsz[3] >= (LPCWSTR)8 )
        v43 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v89, v43);
      v44 = (const WCHAR *)v83;
      if ( v84 >= 8 )
        v44 = v83[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v90, v44);
      v91 = v25;
      v92 = 8LL;
      v61 = *((char *)v25 + 8);
      v93 = &v61;
      v94 = 4LL;
      v62 = *((char *)v25 + 9);
      v95 = &v62;
      v96 = 4LL;
      v97 = v25 + 2;
      v98 = 8LL;
      v99 = v25 + 3;
      v100 = 1LL;
      v101 = (char *)v25 + 25;
      v102 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA23E, v45, v46, 0xAu, (EVENT_DATA_DESCRIPTOR *)v88);
    }
    std::wstring::_Tidy_deallocate((__int64)v83);
    std::wstring::_Tidy_deallocate((__int64)v86);
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    i = JsonBuilder::NextIndex(v14, i);
  }
  v13 = 112LL;
LABEL_114:
  v4 = -2147024883;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
    (const char *)0x8007000DLL);
LABEL_127:
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::erase(
    (__int64 ***)pData_8,
    &v67,
    *(__int64 **)pData_8[0],
    (__int64 *)pData_8[0]);
  std::_Deallocate((char *)pData_8[0], 1uLL, 0x58uLL);
  return v4;
}
