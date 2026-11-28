/*
 * XREFs of ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180016A20
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006F80 (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA84 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@nstd@@YA?AV?$unique_ptr@VCETWTrigger@Diagnostics@Microsoft@@U?$default_delete@VCETWTrigger@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x180013C14 (--$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@nstd@@YA-AV-$unique_ptr@VCETW.c)
 *     ?SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z @ 0x180017440 (-SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18002556C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@VIForwarder.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800267A4 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??4?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180029730 (--4-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180036CC4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007036C (-ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     TemplateEventDescriptor @ 0x1800C17F0 (TemplateEventDescriptor.c)
 *     Template_q @ 0x1800C19C4 (Template_q.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CScenarioManager::UpdateRules(
        Microsoft::Diagnostics::CScenarioManager *this,
        char a2)
{
  Microsoft::Diagnostics::CScenarioManager *v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  unsigned int v7; // edi
  char v8; // bl
  int ScenariosFromXmlImpl; // eax
  int updated; // eax
  Microsoft::Diagnostics::CETWTrigger *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  std::_Ref_count_base *v15; // rdi
  __int64 v16; // rcx
  void (__fastcall *v17)(std::_Ref_count_base *); // rbx
  UINT32 v18; // r9d
  EVENT_DATA_DESCRIPTOR *pData; // rax
  const void *v20; // rdx
  const struct _TlgProvider_t *v21; // rcx
  int cData; // [rsp+28h] [rbp-E0h]
  int v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::CETWTrigger *v26; // [rsp+58h] [rbp-B0h] BYREF
  char v27; // [rsp+60h] [rbp-A8h] BYREF
  int v28; // [rsp+64h] [rbp-A4h] BYREF
  char *v29; // [rsp+68h] [rbp-A0h] BYREF
  char v30; // [rsp+70h] [rbp-98h]
  __int64 v31; // [rsp+78h] [rbp-90h] BYREF
  std::_Ref_count_base *v32; // [rsp+80h] [rbp-88h]
  __int64 v33; // [rsp+88h] [rbp-80h]
  _BYTE v34[32]; // [rsp+90h] [rbp-78h] BYREF
  char v35; // [rsp+B0h] [rbp-58h] BYREF
  char v36; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v37[32]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v33 = -2LL;
  v3 = this;
  LOBYTE(this) = 3;
  Microsoft::Diagnostics::Utils::SetDiagTrackStatus(this);
  LOBYTE(v4) = 1;
  Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v27, v4);
  v29 = (char *)v3 + 200;
  EnterCriticalSection((LPCRITICAL_SECTION)v3 + 5);
  v30 = 1;
  Microsoft::Diagnostics::CScenarioManager::ClearRules(v3);
  Microsoft::Diagnostics::CSettingsManager::RefreshFromDisk((Microsoft::Diagnostics::CSettingsManager *)pv);
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &ScenarioManager_LoadingScenariosStart);
  v7 = 0;
  v8 = v27;
  if ( (_BYTE)word_180176D78 )
  {
    if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      goto LABEL_7;
    pData = (EVENT_DATA_DESCRIPTOR *)&v36;
    v20 = &unk_18012A195;
LABEL_28:
    TlgWrite(v6, v20, 0LL, 0LL, v18, pData);
    goto LABEL_7;
  }
  if ( (v27 & 0x10) == 0 )
  {
    if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      goto LABEL_7;
    pData = (EVENT_DATA_DESCRIPTOR *)&v35;
    v20 = &unk_18012A1DC;
    goto LABEL_28;
  }
  ScenariosFromXmlImpl = Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromXmlImpl(v3);
  v7 = ScenariosFromXmlImpl;
  if ( ScenariosFromXmlImpl < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x15F,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)(unsigned int)ScenariosFromXmlImpl,
      cData);
    cData = v7;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 400LL);
  }
LABEL_7:
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    Template_q(v6, v5, v7);
  if ( (v8 & 1) != 0 || (v8 & 8) != 0 )
  {
    updated = Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings(v3);
    if ( updated < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x182,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)updated,
        cData);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 400LL);
    }
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgWrite(v21, &unk_18012A153, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v37);
  }
  LOBYTE(v23) = 5;
  v28 = 0;
  v24 = 0;
  LODWORD(v25) = 0;
  nstd::make_unique<Microsoft::Diagnostics::CETWTrigger,_GUID const &,int,int,int,unsigned char>(
    &v26,
    v5,
    (int *)&v25,
    &v24,
    &v28,
    (char *)&v23);
  v11 = v26;
  (*(void (__fastcall **)(Microsoft::Diagnostics::CETWTrigger *, __int64 *))(*(_QWORD *)v26 + 160LL))(v26, &v31);
  v12 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTrigger *, _BYTE *))(*(_QWORD *)v11 + 168LL))(v11, v34);
  v13 = std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::operator[]((char *)v3 + 240, v12);
  std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=(v13, &v31);
  LOBYTE(v14) = 1;
  std::wstring::_Tidy(v34, v14, 0LL);
  v15 = v32;
  if ( v32 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v32 + 2, 0xFFFFFFFF) == 1 )
    {
      v17 = **(void (__fastcall ***)(std::_Ref_count_base *))v15;
      if ( (char *)v17 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
        std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy(v15);
      else
        v17(v15);
      std::_Ref_count_base::_Decwref(v15);
    }
    v11 = v26;
  }
  (**(void (__fastcall ***)(Microsoft::Diagnostics::CETWTrigger *, __int64))v11)(v11, 1LL);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v29);
  LOBYTE(v16) = 2;
  Microsoft::Diagnostics::Utils::SetDiagTrackStatus(v16);
  if ( !a2 )
    Microsoft::Diagnostics::CScenarioManager::ExpireTraces(v3);
  SetEvent(*((HANDLE *)v3 + 4));
  SetEvent(*((HANDLE *)v3 + 6));
  SetEvent(*((HANDLE *)v3 + 12));
}
