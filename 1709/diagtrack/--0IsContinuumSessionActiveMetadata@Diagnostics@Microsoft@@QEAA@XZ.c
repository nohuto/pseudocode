/*
 * XREFs of ??0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9848
 * Callers:
 *     ??$make_shared@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B524C (--$make_shared@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_p.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800AFBEC (--$emplace_back@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEBQEBG@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEBQEBG@Z @ 0x1800AFEF4 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEBQEBG@std@@YA-AV-$shared_ptr@.c)
 *     ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800BFECC (--$emplace_back@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTrigge.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180131CFC (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *__fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::IsContinuumSessionActiveMetadata(
        Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *this)
{
  _QWORD *v2; // rax
  void (__fastcall ***v3)(_QWORD, __int64); // rdi
  char *v4; // rbx
  char *v5; // rax
  __int64 v7; // [rsp+20h] [rbp-60h]
  __int64 v8; // [rsp+38h] [rbp-48h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-40h]
  char v10[40]; // [rsp+58h] [rbp-28h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64); // [rsp+B8h] [rbp+38h] BYREF
  __int64 *v12; // [rsp+C0h] [rbp+40h] BYREF

  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::`vftable';
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 2) = 13;
  LOBYTE(v11) = 5;
  LODWORD(v12) = 1;
  v2 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,unsigned short const * const &>(
         &v8,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderGuid,
         &v12,
         &v11,
         (_WORD **)&Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderName);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>(
    (_QWORD *)this + 5,
    v2);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  v3 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x78uLL);
  v11 = v3;
  v12 = &v8;
  v4 = std::wstring::wstring((char *)&v8, L"WTMDisplaySession");
  v5 = std::wstring::wstring(
         v10,
         Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderName);
  v11 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
                                                  v3,
                                                  &Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderGuid,
                                                  v5,
                                                  v4,
                                                  v7);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
    (char *)this + 16,
    &v11);
  if ( v11 )
    (**v11)(v11, 1LL);
  return this;
}
