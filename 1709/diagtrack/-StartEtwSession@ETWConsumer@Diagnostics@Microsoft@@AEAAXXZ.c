/*
 * XREFs of ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180126E7C
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18012341C (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x180123AC0 (-InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTrace.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180135658 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1801370B0 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string@GU.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180137380 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801378F8 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::StartEtwSession(Microsoft::Diagnostics::ETWConsumer *this)
{
  bool v2; // bl
  _BYTE *v3; // rcx
  _OWORD *v4; // rax
  __int64 v5; // rdx
  char v6; // bl
  Microsoft::Diagnostics::EtwSession *v7; // rcx
  struct _GUID v8; // [rsp+20h] [rbp-E0h] BYREF
  int v9; // [rsp+30h] [rbp-D0h]
  _BYTE v10[32]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v12[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE Properties[4216]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v14[1056]; // [rsp+1100h] [rbp+1000h] BYREF

  v11 = -2LL;
  v9 = 0;
  memset(Properties, 0, sizeof(Properties));
  *(_DWORD *)Properties = 4216;
  *(_DWORD *)&Properties[44] = 0x20000;
  *(_DWORD *)&Properties[116] = 120;
  *(_DWORD *)&Properties[112] = 2168;
  v2 = ControlTraceW(0LL, L"AutoLogger-Diagtrack-Listener", (PEVENT_TRACE_PROPERTIES)Properties, 0) == 0;
  memset(v14, 0, 0x1078uLL);
  v14[0] = 4216;
  v14[11] = 0x20000;
  v14[29] = 120;
  v14[28] = 2168;
  v3 = Properties;
  v4 = v14;
  v5 = 32LL;
  do
  {
    *(_OWORD *)v3 = *v4;
    *((_OWORD *)v3 + 1) = v4[1];
    *((_OWORD *)v3 + 2) = v4[2];
    *((_OWORD *)v3 + 3) = v4[3];
    *((_OWORD *)v3 + 4) = v4[4];
    *((_OWORD *)v3 + 5) = v4[5];
    *((_OWORD *)v3 + 6) = v4[6];
    v3 += 128;
    *((_OWORD *)v3 - 1) = v4[7];
    v4 += 8;
    --v5;
  }
  while ( v5 );
  *(_OWORD *)v3 = *v4;
  *((_OWORD *)v3 + 1) = v4[1];
  *((_OWORD *)v3 + 2) = v4[2];
  *((_OWORD *)v3 + 3) = v4[3];
  *((_OWORD *)v3 + 4) = v4[4];
  *((_OWORD *)v3 + 5) = v4[5];
  *((_OWORD *)v3 + 6) = v4[6];
  *((_QWORD *)v3 + 14) = *((_QWORD *)v4 + 14);
  std::wstring::wstring((char *)v12, L"StartNewEtwSessionOnStartup");
  v9 = 1;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v12)
    || v2
    || (std::wstring::wstring((__int64)v10),
        v6 = 0,
        !(unsigned __int8)Microsoft::Diagnostics::EtwSession::AttachExisting((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400))) )
  {
    v6 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)v12);
  if ( v6 )
  {
    v8 = *(struct _GUID *)((char *)this + 56);
    Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)Properties,
      &v8);
    std::wstring::wstring((__int64)v10);
    v7 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400);
LABEL_11:
    Microsoft::Diagnostics::EtwSession::StartNew(v7, (PEVENT_TRACE_PROPERTIES)Properties);
    return;
  }
  if ( *(_WORD *)&Properties[2168] )
  {
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400));
    v8 = *(struct _GUID *)((char *)this + 56);
    Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)Properties,
      &v8);
    std::wstring::wstring((__int64)v10);
    v7 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400);
    goto LABEL_11;
  }
  v8 = *(struct _GUID *)((char *)this + 56);
  Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
    (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)Properties,
    &v8);
  Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)Properties);
  Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400),
    (struct _EVENT_TRACE_PROPERTIES *)Properties);
}
