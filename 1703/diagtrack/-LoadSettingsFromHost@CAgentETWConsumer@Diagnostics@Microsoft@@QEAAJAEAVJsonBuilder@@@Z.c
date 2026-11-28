/*
 * XREFs of ?LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18015AE20
 * Callers:
 *     ?OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102540 (-OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VCI.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@SAXXZ @ 0x180002008 (-DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@SAXXZ.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ??$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001953C (--$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x18004D1D0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180053198 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180068214 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180068214.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180068DB4 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x18006956C (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18006E560 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18006F250 (-CreateOneSettingsConfig@-$CDynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_strin.c)
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18006F45C (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006F514 (--1-$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x18010F8D8 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18010F8D8.c)
 *     _lambda_e6f3dc85d9c1f174241261be3179a224_::operator() @ 0x180159E48 (_lambda_e6f3dc85d9c1f174241261be3179a224_--operator().c)
 *     ?ConfigureThrottleTimer@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180159F30 (-ConfigureThrottleTimer@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateEtwSession@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015CEB8 (-UpdateEtwSession@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18016B370 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x18016B408 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x18016B44C (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x18016B4B0 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CAgentETWConsumer::LoadSettingsFromHost(
        Microsoft::Diagnostics::CAgentETWConsumer *this,
        struct JsonBuilder *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned __int8 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const GUID *v9; // r8
  double *v10; // r9
  double v11; // xmm0_8
  __int64 Unchecked; // rax
  const GUID *v13; // r9
  __int64 v14; // rdx
  JsonBuilder *v15; // r15
  unsigned int i; // r12d
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 j; // r11
  __int64 v20; // rax
  _WORD *v21; // r10
  unsigned __int64 v22; // r10
  __int64 v23; // r11
  __int64 v24; // r10
  __int64 v25; // r11
  __int64 *v26; // rsi
  LPCWSTR *v27; // rcx
  unsigned __int8 *v28; // rcx
  double v29; // xmm0_8
  __int64 v30; // rax
  LPCWSTR *v31; // rcx
  unsigned __int8 *v32; // rcx
  double v33; // xmm0_8
  __int64 v34; // rcx
  LPCWSTR *v35; // rcx
  unsigned __int8 *v36; // rcx
  double v37; // xmm0_8
  __int64 v38; // rcx
  LPCWSTR *v39; // rcx
  const WCHAR *v40; // rdx
  const WCHAR *v41; // rdx
  __int64 v42; // r10
  LPCGUID v43; // r8
  LPCGUID v44; // r9
  __int64 v45; // rdx
  void **v46; // rdi
  void *v47; // rcx
  __int64 v48; // rcx
  int v49; // eax
  const void **v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  const char *v53; // r9
  void *v55; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v56; // [rsp+40h] [rbp-C8h]
  JsonBuilder *v57[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v58; // [rsp+58h] [rbp-B0h] BYREF
  int v59; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v60; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v61; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v62[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v63; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v64; // [rsp+90h] [rbp-78h] BYREF
  __int128 v65; // [rsp+98h] [rbp-70h] BYREF
  __int128 v66; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v67; // [rsp+B8h] [rbp-50h] BYREF
  char *v68[2]; // [rsp+C8h] [rbp-40h] BYREF
  char *v69[2]; // [rsp+D8h] [rbp-30h] BYREF
  char *v70[2]; // [rsp+E8h] [rbp-20h] BYREF
  _Mtx_t v71; // [rsp+F8h] [rbp-10h] BYREF
  char v72; // [rsp+100h] [rbp-8h]
  _QWORD v73[4]; // [rsp+108h] [rbp+0h] BYREF
  void *v74; // [rsp+128h] [rbp+20h]
  __int64 v75; // [rsp+130h] [rbp+28h]
  __int128 v76; // [rsp+138h] [rbp+30h] BYREF
  __int128 v77; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v78[16]; // [rsp+158h] [rbp+50h] BYREF
  const void *Src; // [rsp+168h] [rbp+60h] BYREF
  LPCWSTR v80[3]; // [rsp+188h] [rbp+80h] BYREF
  unsigned __int64 v81; // [rsp+1A0h] [rbp+98h]
  LPCWSTR pwsz[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v83[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  volatile signed __int32 *v84[32]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v85[32]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v86[16]; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v87[16]; // [rsp+318h] [rbp+210h] BYREF
  __int64 *v88; // [rsp+328h] [rbp+220h]
  __int64 v89; // [rsp+330h] [rbp+228h]
  int *v90; // [rsp+338h] [rbp+230h]
  __int64 v91; // [rsp+340h] [rbp+238h]
  int *v92; // [rsp+348h] [rbp+240h]
  __int64 v93; // [rsp+350h] [rbp+248h]
  __int64 *v94; // [rsp+358h] [rbp+250h]
  __int64 v95; // [rsp+360h] [rbp+258h]
  _BYTE pData[32]; // [rsp+378h] [rbp+270h] BYREF
  const GUID *v97; // [rsp+398h] [rbp+290h]
  __int64 v98; // [rsp+3A0h] [rbp+298h]
  wil::details::in1diag3 *retaddr; // [rsp+400h] [rbp+2F8h]

  v73[3] = -2LL;
  *(_QWORD *)&v66 = L"sampleNumber";
  *((_QWORD *)&v66 + 1) = 12LL;
  v57[0] = a2;
  v4 = 0;
  LODWORD(v57[1]) = 0;
  v76 = *(_OWORD *)v57;
  JsonBuilder::find<>((__int64 *)a2, &v65, (__int64)&v76, &v66);
  if ( !DWORD2(v65) )
  {
    v4 = -2147024883;
    v5 = 92LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)v4);
    return v4;
  }
  v6 = (unsigned __int8 *)(*(_QWORD *)v65 + 4LL * DWORD2(v65));
  switch ( v6[7] )
  {
    case 0xF6u:
      Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked((__int64)v6);
      v11 = (double)(int)Unchecked;
      if ( Unchecked < 0 )
        v11 = v11 + 1.844674407370955e19;
      break;
    case 0xF7u:
      v11 = (double)(int)JsonImplementType<__int64>::GetUnchecked(v6);
      break;
    case 0xF8u:
      v11 = JsonImplementType<double>::GetUnchecked((JsonValue *)v6);
      break;
    default:
      *((_QWORD *)this + 89) = 0LL;
      v4 = -2147023092;
      v5 = 93LL;
      goto LABEL_3;
  }
  *v10 = v11;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v97 = v13;
    v98 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D343A, v9, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v56 = 0LL;
  v55 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Buyheadnode(
          v8,
          v7,
          (bool)v9);
  *(_QWORD *)&v67 = L"triggerSettings";
  *((_QWORD *)&v67 + 1) = 15LL;
  v57[0] = a2;
  LODWORD(v57[1]) = 0;
  v77 = *(_OWORD *)v57;
  JsonBuilder::find<>((__int64 *)a2, &v61, (__int64)&v77, &v67);
  if ( !DWORD2(v61) )
  {
    v14 = 106LL;
    goto LABEL_102;
  }
  if ( *(_BYTE *)(*(_QWORD *)v61 + 4LL * DWORD2(v61) + 7) != 0xFF )
  {
    v14 = 107LL;
    goto LABEL_102;
  }
  JsonIterator::begin(&v61, v57);
  v15 = v57[0];
  for ( i = (unsigned int)v57[1]; ; LODWORD(v57[1]) = i )
  {
    if ( i == *(_DWORD *)(JsonIterator::end(&v61, v78) + 8) )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v71,
        (Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 584));
      v46 = (void **)((char *)this + 664);
      if ( (void **)((char *)this + 664) != &v55 )
      {
        std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((_QWORD *)this + 83);
        v74 = *v46;
        v47 = v74;
        *v46 = v55;
        v55 = v47;
        v75 = *((_QWORD *)this + 84);
        v48 = v75;
        *((_QWORD *)this + 84) = v56;
        v56 = v48;
      }
      if ( v72 )
      {
        v49 = _Mtx_unlock(v71);
        if ( v49 )
          std::_Throw_C_error(v49);
      }
      v50 = std::wstring::wstring(&Src, L"AgentHeartBeatIntervalMs");
      Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
        (struct Microsoft::Diagnostics::ISettingReceiver *)v84,
        (__int64)&Microsoft::Diagnostics::CAgentETWConsumer::k_defaultAgentHeartbeatIntervalMs,
        v50,
        0);
      Microsoft::Diagnostics::CAgentETWConsumer::ConfigureThrottleTimer(this);
      *((_QWORD *)this + 936) = Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::Get((__int64)v84);
      LOBYTE(word_18024C5CD) = 1;
      Microsoft::Diagnostics::CAsimovUploader::DrainQueuedISyntheticEvents();
      Microsoft::Diagnostics::CAgentETWConsumer::UpdateEtwSession(this);
      Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::~CDynamicConfig<unsigned __int64>(v84, v51, v52, v53);
      goto LABEL_109;
    }
    v17 = *(_DWORD *)(*(_QWORD *)v15 + 4LL * i + 4) & 0xFFFFFF;
    v18 = *(_QWORD *)v15 + 12LL + 4LL * i;
    v62[0] = v18;
    v62[1] = v17;
    for ( j = v17 - 1; ; --j )
    {
      if ( j == -1 )
      {
        v14 = 116LL;
        goto LABEL_102;
      }
      if ( *(_WORD *)(v18 + 2 * j) == 58 )
        break;
    }
    if ( !v17 )
      break;
    v20 = 0LL;
    v21 = (_WORD *)v18;
    while ( *v21 != 58 )
    {
      ++v20;
      ++v21;
      if ( v20 == v17 )
        goto LABEL_33;
    }
    if ( v21 )
    {
      v22 = ((__int64)v21 - v18) >> 1;
      goto LABEL_34;
    }
LABEL_33:
    v22 = -1LL;
LABEL_34:
    if ( v22 == -1LL )
      break;
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(v62, v68, 0LL, v22);
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(v62, v69, v24 + 1, v23 - v24 - 1);
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
      v62,
      v70,
      v25 + 1,
      0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::wstring((__int64)pwsz, v68[0], (unsigned __int64)v68[1]);
    std::wstring::wstring((__int64)v83, v69[0], (unsigned __int64)v69[1]);
    v63 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(v83);
    std::wstring::wstring((__int64)v80, v70[0], (unsigned __int64)v70[1]);
    v73[0] = &v55;
    v73[1] = pwsz;
    v73[2] = &v63;
    v26 = lambda_e6f3dc85d9c1f174241261be3179a224_::operator()((__int64)v73);
    v27 = v80;
    if ( v81 >= 8 )
      v27 = (LPCWSTR *)v80[0];
    if ( (unsigned int)_o__wcsicmp(v27, L"SampleRate") )
    {
      v31 = v80;
      if ( v81 >= 8 )
        v31 = (LPCWSTR *)v80[0];
      if ( (unsigned int)_o__wcsicmp(v31, L"Latency") )
      {
        v35 = v80;
        if ( v81 >= 8 )
          v35 = (LPCWSTR *)v80[0];
        if ( (unsigned int)_o__wcsicmp(v35, L"Persistence") )
        {
          v39 = v80;
          if ( v81 >= 8 )
            v39 = (LPCWSTR *)v80[0];
          if ( (unsigned int)_o__wcsicmp(v39, L"CatName") )
          {
            v4 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0xB2,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                   (const char *)0xD);
            goto LABEL_100;
          }
          v60 = 0LL;
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v15 + 4LL * i, &v60) )
          {
            v45 = 173LL;
LABEL_97:
            v4 = -2147023092;
LABEL_98:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v45,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
              (const char *)v4);
LABEL_100:
            std::wstring::_Tidy_deallocate_only((__int64)v80);
            std::wstring::_Tidy_deallocate_only((__int64)v83);
            std::wstring::_Tidy_deallocate_only((__int64)pwsz);
            goto LABEL_109;
          }
          v26[2] = v60;
        }
        else
        {
          v36 = (unsigned __int8 *)(*(_QWORD *)v15 + 4LL * i);
          if ( v36[7] == 246 )
          {
            v38 = JsonImplementType<unsigned __int64>::GetUnchecked((__int64)v36);
            if ( v38 < 0 )
              goto LABEL_95;
          }
          else if ( v36[7] == 247 )
          {
            v38 = JsonImplementType<__int64>::GetUnchecked(v36);
          }
          else
          {
            if ( v36[7] != 248
              || (v37 = JsonImplementType<double>::GetUnchecked((JsonValue *)v36), v37 < -9.223372036854776e18)
              || v37 >= 9.223372036854776e18 )
            {
LABEL_95:
              v45 = 165LL;
              goto LABEL_97;
            }
            v38 = (unsigned int)(int)v37;
          }
          if ( (unsigned __int64)(v38 + 0x80000000LL) > 0xFFFFFFFF )
            goto LABEL_95;
          if ( (int)v38 < 0 )
          {
            v4 = -2147024883;
            v45 = 166LL;
            goto LABEL_98;
          }
          if ( (int)v38 >= 2 )
          {
            v4 = -2147024883;
            v45 = 167LL;
            goto LABEL_98;
          }
          *((_BYTE *)v26 + 9) = v38;
        }
      }
      else
      {
        v32 = (unsigned __int8 *)(*(_QWORD *)v15 + 4LL * i);
        if ( v32[7] == 246 )
        {
          v34 = JsonImplementType<unsigned __int64>::GetUnchecked((__int64)v32);
          if ( v34 < 0 )
            goto LABEL_92;
        }
        else if ( v32[7] == 247 )
        {
          v34 = JsonImplementType<__int64>::GetUnchecked(v32);
        }
        else
        {
          if ( v32[7] != 248
            || (v33 = JsonImplementType<double>::GetUnchecked((JsonValue *)v32), v33 < -9.223372036854776e18)
            || v33 >= 9.223372036854776e18 )
          {
LABEL_92:
            v45 = 157LL;
            goto LABEL_97;
          }
          v34 = (unsigned int)(int)v33;
        }
        if ( (unsigned __int64)(v34 + 0x80000000LL) > 0xFFFFFFFF )
          goto LABEL_92;
        if ( (int)v34 < 0 )
        {
          v4 = -2147024883;
          v45 = 158LL;
          goto LABEL_98;
        }
        if ( (int)v34 >= 3 )
        {
          v4 = -2147024883;
          v45 = 159LL;
          goto LABEL_98;
        }
        *((_BYTE *)v26 + 8) = v34;
      }
    }
    else
    {
      v28 = (unsigned __int8 *)(*(_QWORD *)v15 + 4LL * i);
      switch ( v28[7] )
      {
        case 0xF6u:
          v30 = JsonImplementType<unsigned __int64>::GetUnchecked((__int64)v28);
          v29 = (double)(int)v30;
          if ( v30 < 0 )
            v29 = v29 + 1.844674407370955e19;
          break;
        case 0xF7u:
          v29 = (double)(int)JsonImplementType<__int64>::GetUnchecked(v28);
          break;
        case 0xF8u:
          v29 = JsonImplementType<double>::GetUnchecked((JsonValue *)v28);
          break;
        default:
          v45 = 151LL;
          goto LABEL_97;
      }
      *(double *)v26 = v29;
    }
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v40 = (const WCHAR *)pwsz;
      if ( pwsz[3] >= (LPCWSTR)8 )
        v40 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v86, v40);
      v41 = (const WCHAR *)v80;
      if ( v81 >= 8 )
        v41 = v80[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v87, v41);
      v88 = v26;
      v89 = 8LL;
      v58 = *((char *)v26 + 8);
      v90 = &v58;
      v91 = v42;
      v59 = *((char *)v26 + 9);
      v92 = &v59;
      v93 = v42;
      v94 = v26 + 2;
      v95 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D33CF, v43, v44, 8u, (EVENT_DATA_DESCRIPTOR *)v85);
    }
    std::wstring::_Tidy_deallocate_only((__int64)v80);
    std::wstring::_Tidy_deallocate_only((__int64)v83);
    std::wstring::_Tidy_deallocate_only((__int64)pwsz);
    i = JsonBuilder::NextIndex(v15, i);
  }
  v14 = 119LL;
LABEL_102:
  v4 = -2147024883;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
    (const char *)0x8007000DLL);
LABEL_109:
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::erase(
    (__int64 ***)&v55,
    &v64,
    *(__int64 **)v55,
    (__int64 *)v55);
  std::_Deallocate((char *)v55, 1uLL, 0x58uLL);
  return v4;
}
