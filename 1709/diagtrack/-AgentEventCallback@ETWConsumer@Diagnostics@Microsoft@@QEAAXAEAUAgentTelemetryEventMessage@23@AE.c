/*
 * XREFs of ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180121204
 * Callers:
 *     _lambda_59cc230f7583950ed70a19bf534ef0ac_::operator() @ 0x18000AF28 (_lambda_59cc230f7583950ed70a19bf534ef0ac_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800033A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?OriginateError@details@wil@@YAXW4FailureType@2@J@Z @ 0x180007AB8 (-OriginateError@details@wil@@YAXW4FailureType@2@J@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExtractSchemaRequestInfo@ETWConsumer@Diagnostics@Microsoft@@CAJAEBVJsonBuilder@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18000EF90 (-ExtractSchemaRequestInfo@ETWConsumer@Diagnostics@Microsoft@@CAJAEBVJsonBuilder@@AEAV-$basic_str.c)
 *     ?LogSchemaTraceEvent@ETWConsumer@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x18000F920 (-LogSchemaTraceEvent@ETWConsumer@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x180033A44 (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18003CC48 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004CCDC (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?RemoveRequestedEvents@SchemaRequestManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800601B0 (-RemoveRequestedEvents@SchemaRequestManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C15FC (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@@_N@Z @ 0x1800C56C4 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800C5F28 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18011F64C (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_p.c)
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180120DB8 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@AEAA_KAEAVJsonBuilder@@AEAVJsonConstIterator@@_N2@Z @ 0x18012368C (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@AEAA_KAEAVJsonBuilder@@AEAVJsonCon.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180123FC8 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?PopulateTelemetryEventMessageData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@@Z @ 0x1801253E4 (-PopulateTelemetryEventMessageData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetry.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180128850 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180129EE4 (-BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x18012B4E0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180131CFC (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180137E18 (-PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x18015742C (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180157A3C (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180159264 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18016EA80 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::ETWConsumer::AgentEventCallback(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct Microsoft::Diagnostics::AgentTelemetryEventMessage *a2,
        struct JsonBuilder *a3)
{
  char v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rcx
  unsigned __int8 v12; // si
  const wchar_t *v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // r12d
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  const char *v19; // r9
  char v20; // bl
  Microsoft::Diagnostics::ETWConsumer *v21; // rcx
  unsigned __int64 EventTimestampFromJson; // r13
  __int64 v23; // rsi
  __int64 v24; // rax
  struct Microsoft::Diagnostics::ITriggerInst *v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rdx
  int v28; // ecx
  struct Microsoft::Diagnostics::ITriggerInst *v29; // rcx
  __int16 v30; // r14
  char IsScenarioTrigger; // dl
  char v32; // di
  _QWORD *FullyQualifiedName; // rax
  const WCHAR *v34; // rax
  LPCGUID v35; // r8
  LPCGUID v36; // r9
  double v37; // xmm6_8
  __int64 v38; // rax
  __int64 v39; // r13
  char IsAnalyticsEvent; // si
  _QWORD *v41; // rax
  const WCHAR *v42; // rax
  LPCGUID v43; // r8
  LPCGUID v44; // r9
  struct Microsoft::Diagnostics::ITriggerInst *v45; // rax
  int SchemaRequestInfo; // eax
  const WCHAR *v47; // rax
  const WCHAR *v48; // rax
  LPCGUID v49; // r8
  LPCGUID v50; // r9
  Microsoft::Diagnostics::IAsimovEvent *v51; // rdi
  char v52; // al
  _QWORD *v53; // rax
  const WCHAR *v54; // rax
  LPCGUID v55; // r8
  LPCGUID v56; // r9
  __int64 cData; // [rsp+20h] [rbp-388h]
  struct Microsoft::Diagnostics::ITriggerInst *v58[2]; // [rsp+30h] [rbp-378h] BYREF
  __int128 v59; // [rsp+40h] [rbp-368h] BYREF
  __int128 v60; // [rsp+50h] [rbp-358h] BYREF
  __int128 v61; // [rsp+60h] [rbp-348h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v62; // [rsp+70h] [rbp-338h]
  _QWORD v63[2]; // [rsp+78h] [rbp-330h] BYREF
  _QWORD v64[2]; // [rsp+88h] [rbp-320h] BYREF
  const void *v65[2]; // [rsp+98h] [rbp-310h] BYREF
  const void *v66[2]; // [rsp+A8h] [rbp-300h] BYREF
  double v67; // [rsp+B8h] [rbp-2F0h] BYREF
  char v68; // [rsp+C0h] [rbp-2E8h]
  char v69; // [rsp+C1h] [rbp-2E7h]
  __int64 v70; // [rsp+C8h] [rbp-2E0h]
  char v71; // [rsp+D0h] [rbp-2D8h]
  __int64 v72; // [rsp+D8h] [rbp-2D0h]
  __int128 v73; // [rsp+E0h] [rbp-2C8h] BYREF
  void *lpMem; // [rsp+F0h] [rbp-2B8h] BYREF
  _BYTE v75[16]; // [rsp+108h] [rbp-2A0h] BYREF
  _BYTE v76[32]; // [rsp+118h] [rbp-290h] BYREF
  _BYTE v77[32]; // [rsp+138h] [rbp-270h] BYREF
  unsigned __int64 v78[4]; // [rsp+158h] [rbp-250h] BYREF
  unsigned __int64 v79[4]; // [rsp+178h] [rbp-230h] BYREF
  unsigned __int64 v80[4]; // [rsp+198h] [rbp-210h] BYREF
  unsigned __int64 v81[5]; // [rsp+1B8h] [rbp-1F0h] BYREF
  _BYTE v82[128]; // [rsp+1E0h] [rbp-1C8h] BYREF
  _BYTE v83[32]; // [rsp+260h] [rbp-148h] BYREF
  _BYTE v84[16]; // [rsp+280h] [rbp-128h] BYREF
  _BYTE v85[16]; // [rsp+290h] [rbp-118h] BYREF
  _BYTE v86[32]; // [rsp+2A0h] [rbp-108h] BYREF
  _BYTE v87[16]; // [rsp+2C0h] [rbp-E8h] BYREF
  _BYTE v88[32]; // [rsp+2D0h] [rbp-D8h] BYREF
  _BYTE v89[16]; // [rsp+2F0h] [rbp-B8h] BYREF
  _BYTE v90[32]; // [rsp+300h] [rbp-A8h] BYREF
  _BYTE v91[16]; // [rsp+320h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+330h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  v72 = -2LL;
  v62 = this;
  try
  {
    v63[0] = L"a";
    v63[1] = 1LL;
    v58[0] = a3;
    v6 = 0;
    LODWORD(v58[1]) = 0;
    v73 = *(_OWORD *)v58;
    JsonBuilder::find<>((__int64)a3, &v60, (__int64)&v73, (__int64)v63);
    v7 = DWORD2(v60);
    if ( !DWORD2(v60) )
    {
      wil::details::OriginateError(0LL, 2147942413LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1945LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)0x8007000DLL);
    }
    if ( *(_BYTE *)(*(_QWORD *)v60 + 4 * v7 + 7) != 0xFF )
    {
      wil::details::OriginateError(0LL, 2147944204LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1946LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)0x8007070CLL);
    }
    v64[0] = L"name";
    v64[1] = 4LL;
    JsonBuilder::find<>((__int64)a3, &v61, (__int64)&v60, (__int64)v64);
    v8 = DWORD2(v61);
    if ( !DWORD2(v61) )
    {
      wil::details::OriginateError(0LL, 2147942413LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1950LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)0x8007000DLL);
    }
    if ( *(_BYTE *)(*(_QWORD *)v61 + 4 * v8 + 7) != 0xF5 )
    {
      wil::details::OriginateError(0LL, 2147944204LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1951LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)0x8007070CLL);
    }
    v59 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v75);
    v9 = *((_QWORD *)&v59 + 1) - 1LL;
    if ( *((_QWORD *)&v59 + 1) )
    {
      do
      {
        if ( *(_WORD *)(v59 + 2 * v9) == 46 )
          break;
        --v9;
      }
      while ( v9 != -1 );
    }
    if ( v9 == -1 )
    {
      v9 = 2147942413LL;
      wil::details::OriginateError(0LL, 2147942413LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1957LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)0x8007000DLL);
    }
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(&v59, v65, v9 + 1);
    std::wstring::wstring((__int64)v79, v65[0], (unsigned __int64)v65[1]);
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(&v59, v66, 0LL);
    std::wstring::wstring((__int64)v78, v66[0], (unsigned __int64)v66[1]);
    v10 = (const wchar_t *)Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
    if ( (unsigned __int64)qword_18026E7B0 >= 8 )
      v10 = (const wchar_t *)Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName[0];
    v11 = (const wchar_t *)v78;
    if ( v78[3] >= 8 )
      v11 = (const wchar_t *)v78[0];
    if ( _o__wcsicmp(v11, v10) )
    {
      v12 = 0;
    }
    else
    {
      v12 = 1;
      v13 = (const wchar_t *)v79;
      if ( v79[3] >= 8 )
        v13 = (const wchar_t *)v79[0];
      if ( !_o__wcsicmp(v13, L"EventSchema") )
        v6 = 1;
    }
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 80);
    v15 = v14;
    if ( v6 && v14 <= 1 )
    {
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208000uLL) )
        TlgWrite(v16, &unk_1801E96CF, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      std::wstring::~wstring(v78);
      std::wstring::~wstring(v79);
      return;
    }
    v20 = *((_BYTE *)a2 + 65) & 0x10;
    v21 = 0LL;
    if ( v20 )
      v21 = (Microsoft::Diagnostics::ETWConsumer *)v12;
    EventTimestampFromJson = Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(
                               v21,
                               a3,
                               (struct JsonConstIterator *)&v60,
                               v20 != 0,
                               (bool)v21);
    *(_QWORD *)&v60 = v76;
    v23 = std::wstring::wstring((__int64)v76);
    v24 = std::wstring::wstring((__int64)v77);
    Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(v82, (char *)a2 + 40, v24, v23, cData);
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerDef &>(
      v58,
      (const struct Microsoft::Diagnostics::ETWTriggerDef *)v82);
    v25 = v58[0];
    v26 = JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>(&lpMem, a3);
    v27 = *(_QWORD *)v26;
    *(_QWORD *)v26 = *((_QWORD *)v25 + 1);
    *((_QWORD *)v25 + 1) = v27;
    LODWORD(v27) = *(_DWORD *)(v26 + 8);
    *(_DWORD *)(v26 + 8) = *((_DWORD *)v25 + 4);
    *((_DWORD *)v25 + 4) = v27;
    v28 = *(_DWORD *)(v26 + 12);
    *(_DWORD *)(v26 + 12) = *((_DWORD *)v25 + 5);
    *((_DWORD *)v25 + 5) = v28;
    LOBYTE(v28) = *(_BYTE *)(v26 + 16);
    *(_BYTE *)(v26 + 16) = *((_BYTE *)v25 + 24);
    *((_BYTE *)v25 + 24) = v28;
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    *((_BYTE *)v58[0] + 325) |= 4u;
    Microsoft::Diagnostics::ETWTriggerInst::PopulateTelemetryEventMessageData(v58[0], a2);
    v29 = v58[0];
    *((_QWORD *)v58[0] + 4) = EventTimestampFromJson;
    *((_BYTE *)v29 + 325) &= ~8u;
    *((_BYTE *)v29 + 325) |= v20 == 0 ? 8 : 0;
    v30 = dword_18026EB98;
    *((_DWORD *)v58[0] + 10) = dword_18026EB98;
    IsScenarioTrigger = Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(xmmword_18026EA98, v58[0]);
    v32 = 0;
    if ( IsScenarioTrigger && (v30 & 0x10) == 0 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4201uLL) )
      {
        FullyQualifiedName = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v58[0]);
        v34 = (const WCHAR *)std::wstring::c_str(FullyQualifiedName);
        _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v87, v34);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9645, v35, v36, 3u, (EVENT_DATA_DESCRIPTOR *)v86);
      }
      IsScenarioTrigger = 0;
    }
    *((_BYTE *)v58[0] + 325) = (IsScenarioTrigger << 6) | *((_BYTE *)v58[0] + 325) & 0xBF;
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
      (__int64)xmmword_18026EA98,
      (struct Microsoft::Diagnostics::TriggerSettings *)&v67,
      (__int64)v58[0],
      2LL,
      0);
    v37 = v67;
    *((double *)v58[0] + 6) = v67;
    *((_BYTE *)v58[0] + 45) = v68;
    *((_BYTE *)v58[0] + 44) = v69;
    *((_QWORD *)v58[0] + 69) = v70;
    if ( (*((_BYTE *)v58[0] + 324) & 0x40) != 0 && !v71 )
      v32 = 1;
    v38 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v58[0]);
    v39 = (__int64)v62;
    IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(v62, v38);
    if ( Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(v58[0])
      && (v30 & 8) == 0
      && ((v30 & 0x400) == 0 || !IsAnalyticsEvent)
      && ((v30 & 4) == 0 || !v32) )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4201uLL) )
      {
        v41 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v58[0]);
        v42 = (const WCHAR *)std::wstring::c_str(v41);
        _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v89, v42);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E968A, v43, v44, 3u, (EVENT_DATA_DESCRIPTOR *)v88);
      }
LABEL_78:
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v58);
      Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v82);
      std::wstring::~wstring(v78);
      std::wstring::~wstring(v79);
      return;
    }
    if ( v37 + *((double *)xmmword_18026EA98 + 83) > 100.0 )
    {
      v45 = v58[0];
      *((_BYTE *)v58[0] + 325) |= 0x10u;
      *((_BYTE *)v45 + 324) &= ~0x40u;
      *((_BYTE *)v45 + 324) |= v32 << 6;
      *((_BYTE *)v58[0] + 324) = (IsAnalyticsEvent << 7) | *((_BYTE *)v58[0] + 324) & 0x7F;
    }
    if ( v6 )
    {
      if ( v15 == 4 )
      {
        Microsoft::Diagnostics::ETWConsumer::LogSchemaTraceEvent(v58[0]);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v58);
        Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v82);
        std::wstring::~wstring(v78);
        std::wstring::~wstring(v79);
        return;
      }
      if ( v15 == 2 )
      {
        std::wstring::wstring((__int64)v81);
        std::wstring::wstring((__int64)v80);
        SchemaRequestInfo = Microsoft::Diagnostics::ETWConsumer::ExtractSchemaRequestInfo(
                              (const wchar_t *)v58[0] + 4,
                              v81,
                              v80);
        if ( SchemaRequestInfo < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2077LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)SchemaRequestInfo);
        if ( !Microsoft::Diagnostics::SchemaRequestManager::RemoveRequestedEvents(
                (__int64)*(&xmmword_18026EB58 + 1),
                (__int64)v81,
                (__int64)v80) )
        {
          if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208000uLL) )
          {
            v47 = (const WCHAR *)std::wstring::c_str(v81);
            _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v84, v47);
            v48 = (const WCHAR *)std::wstring::c_str(v80);
            _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v85, v48);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E95BD, v49, v50, 4u, (EVENT_DATA_DESCRIPTOR *)v83);
          }
          std::wstring::~wstring(v80);
          std::wstring::~wstring(v81);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v58);
          Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v82);
          std::wstring::~wstring(v78);
          std::wstring::~wstring(v79);
          return;
        }
        std::wstring::~wstring(v80);
        std::wstring::~wstring(v81);
      }
    }
    v51 = v58[0];
    v52 = *((_BYTE *)v58[0] + 325);
    if ( (v52 & 0x40) != 0 || (v52 & 0x10) != 0 )
    {
      if ( (*((_BYTE *)v58[0] + 325) & 0x40) != 0 && (v52 & 0x10) == 0 )
      {
        *((_QWORD *)v58[0] + 6) = 0x4059000000000000LL;
        v51 = v58[0];
      }
      GetTickCount64();
      Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(v51);
      Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(v58[0]);
      Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(v58[0], 0, 0LL);
      if ( (*((_BYTE *)v58[0] + 325) & 0x40) != 0 )
        Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer(v39, v58, 1, 0);
      else
        Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(*(&xmmword_18026EAF8 + 1), v58[0], 0LL);
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x201uLL) )
    {
      v53 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v51);
      v54 = (const WCHAR *)std::wstring::c_str(v53);
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v91, v54);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E960B, v55, v56, 3u, (EVENT_DATA_DESCRIPTOR *)v90);
    }
    goto LABEL_78;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x84D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v19);
  }
}
