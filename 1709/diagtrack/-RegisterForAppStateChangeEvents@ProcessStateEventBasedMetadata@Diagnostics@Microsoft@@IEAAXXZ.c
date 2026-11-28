/*
 * XREFs of ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800B4660
 * Callers:
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B01E8 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801641F8 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0AEBU_GUID@@AEB_KEAEAY0CB@$$CBG@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEB_K$$QEAEAEAY0CB@$$CBG@Z @ 0x1800AF3B8 (--$-0AEBU_GUID@@AEB_KEAEAY0CB@$$CBG@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800AFBEC (--$emplace_back@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEBQEBG@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEBQEBG@Z @ 0x1800AFEF4 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEBQEBG@std@@YA-AV-$shared_ptr@.c)
 *     ??$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBGX@std@@YA?AV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@Z @ 0x1800AFF90 (--$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBGX@std@@YA-AV-.c)
 *     ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800BFECC (--$emplace_back@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTrigge.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180131CFC (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  void (__fastcall ***v10)(_QWORD, __int64); // rdi
  char *v11; // rbx
  char *v12; // rax
  void *Src; // [rsp+20h] [rbp-60h]
  char *v14; // [rsp+38h] [rbp-48h] BYREF
  std::_Ref_count_base *v15; // [rsp+40h] [rbp-40h]
  char v16[40]; // [rsp+58h] [rbp-28h] BYREF
  void (__fastcall ***v17)(_QWORD, __int64); // [rsp+B0h] [rbp+30h] BYREF
  char **v18; // [rsp+B8h] [rbp+38h] BYREF

  LOBYTE(v17) = 4;
  v18 = (char **)operator new(0xA0uLL);
  v15 = (std::_Ref_count_base *)std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
                                  (__int64)v18,
                                  (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelProcessProviderGuid,
                                  &`Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents'::`2'::k_wineventKeywordEnableProcessTracingCallbacks,
                                  &v17,
                                  L"Microsoft-Windows-Kernel-Process");
  v14 = (char *)v15 + 16;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>(
    (_QWORD *)this + 5,
    &v14);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  LOBYTE(v17) = 0;
  LODWORD(v18) = 2;
  v2 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,unsigned short const * const &>(
         &v14,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid,
         &v18,
         &v17,
         (_WORD **)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderName);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>(
    (_QWORD *)this + 5,
    v2);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  v5 = std::make_unique<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,unsigned short const * const &,unsigned short const (&)[15],void>(
         &v17,
         v3,
         v4,
         L"ProcessStarted");
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
    (char *)this + 16,
    v5);
  if ( v17 )
    (**v17)(v17, 1LL);
  std::wstring::operator=((char *)this + 64, (unsigned __int64 *)(*(_QWORD *)(*((_QWORD *)this + 3) - 8LL) + 8LL));
  v8 = std::make_unique<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,unsigned short const * const &,unsigned short const (&)[15],void>(
         &v17,
         v6,
         v7,
         L"AppStateChange");
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
    (char *)this + 16,
    v8);
  if ( v17 )
    (**v17)(v17, 1LL);
  std::wstring::operator=((char *)this + 96, (unsigned __int64 *)(*(_QWORD *)(*((_QWORD *)this + 3) - 8LL) + 8LL));
  LOBYTE(v17) = 1;
  LODWORD(v18) = 16;
  v9 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,unsigned short const * const &>(
         &v14,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid,
         &v18,
         &v17,
         (_WORD **)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderName);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>(
    (_QWORD *)this + 5,
    v9);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  v10 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x78uLL);
  v17 = v10;
  v18 = &v14;
  v11 = std::wstring::wstring((char *)&v14, L"UserAccountIdMetadata");
  v12 = std::wstring::wstring(v16, Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderName);
  v17 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
                                                  v10,
                                                  &Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid,
                                                  v12,
                                                  v11,
                                                  Src);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
    (char *)this + 16,
    &v17);
  if ( v17 )
    (**v17)(v17, 1LL);
  std::wstring::operator=((char *)this + 128, (unsigned __int64 *)(*(_QWORD *)(*((_QWORD *)this + 3) - 8LL) + 8LL));
}
