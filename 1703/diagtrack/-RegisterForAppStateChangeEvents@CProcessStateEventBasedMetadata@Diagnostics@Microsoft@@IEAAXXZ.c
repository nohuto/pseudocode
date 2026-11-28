/*
 * XREFs of ?RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x180056B28
 * Callers:
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180026AF4 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180034250 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$emplace_back@V?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180056C58 (--$emplace_back@V-$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VCETWTrig.c)
 *     ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@Z @ 0x180056E54 (--$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@std@@YA-AV-.c)
 *     ??$emplace_back@V?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x180057950 (--$emplace_back@V-$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEBQEBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEBQEBG@Z @ 0x180058F28 (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEBQEBG@std@@YA-AV-$shared_p.c)
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KE_NAEAY0CB@$$CBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_K$$QEAE$$QEA_NAEAY0CB@$$CBG@Z @ 0x180058FC0 (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KE_NAEAY0CB@$$CBG@std@@YA-AV.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(
        void **this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  _BYTE v12[8]; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+40h] [rbp-10h]
  void (__fastcall ***v14)(_QWORD, __int64); // [rsp+70h] [rbp+20h] BYREF
  char v15; // [rsp+78h] [rbp+28h] BYREF
  int v16; // [rsp+80h] [rbp+30h] BYREF

  LOBYTE(v14) = 0;
  v15 = 4;
  v4 = std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,unsigned __int64 const &,unsigned char,bool,unsigned short const (&)[33]>(
         v12,
         a2,
         a3,
         &v15,
         &v14);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWForwarder>>(
    this + 5,
    v4);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  LOBYTE(v14) = 0;
  v15 = 0;
  v16 = 2;
  v5 = std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,int,unsigned char,bool,unsigned short const * const &>(
         (unsigned int)v12,
         (unsigned int)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid,
         (unsigned int)&v16,
         (unsigned int)&v15,
         (__int64)&v14,
         (__int64)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderName);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWForwarder>>(
    this + 5,
    v5);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  v8 = std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,_GUID const &,unsigned short const * const &,unsigned short const (&)[15]>(
         &v14,
         v6,
         v7,
         L"ProcessStarted");
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::CETWTriggerDef>>(
    this + 2,
    v8);
  if ( v14 )
    (**v14)(v14, 1LL);
  std::wstring::operator=(this + 8, (void **)(*((_QWORD *)this[3] - 1) + 8LL));
  v11 = std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,_GUID const &,unsigned short const * const &,unsigned short const (&)[15]>(
          &v14,
          v9,
          v10,
          L"AppStateChange");
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::CETWTriggerDef>>(
    this + 2,
    v11);
  if ( v14 )
    (**v14)(v14, 1LL);
  std::wstring::operator=(this + 12, (void **)(*((_QWORD *)this[3] - 1) + 8LL));
}
