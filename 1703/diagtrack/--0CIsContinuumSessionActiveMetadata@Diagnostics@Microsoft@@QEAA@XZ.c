/*
 * XREFs of ??0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800565C8
 * Callers:
 *     ??$make_shared@VCIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180055E10 (--$make_shared@VCIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@Z @ 0x1800566A8 (--$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@std@@YA-AV.c)
 *     ??$emplace_back@V?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180056C58 (--$emplace_back@V-$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VCETWTrig.c)
 *     ??$emplace_back@V?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x180057950 (--$emplace_back@V-$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEBQEBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEBQEBG@Z @ 0x180058F28 (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEBQEBG@std@@YA-AV-$shared_p.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata *__fastcall Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata::CIsContinuumSessionActiveMetadata(
        Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v5; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v6; // [rsp+40h] [rbp-28h]
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+78h] [rbp+10h] BYREF
  char v8; // [rsp+80h] [rbp+18h] BYREF
  int v9; // [rsp+88h] [rbp+20h] BYREF

  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata::`vftable';
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 2) = 13;
  LOBYTE(v7) = 0;
  v8 = 5;
  v9 = 1;
  v2 = std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,int,unsigned char,bool,unsigned short const * const &>(
         (unsigned int)&v5,
         (unsigned int)&Microsoft::Diagnostics::CEventBasedMetadata::k_mobileShellChromeTraceLoggingProviderGuid,
         (unsigned int)&v9,
         (unsigned int)&v8,
         (__int64)&v7,
         (__int64)&Microsoft::Diagnostics::CEventBasedMetadata::k_mobileShellChromeTraceLoggingProviderName);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWForwarder>>(
    (char *)this + 40,
    v2);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  v3 = std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,_GUID const &,unsigned short const * const &,unsigned short const (&)[18]>(&v7);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::CETWTriggerDef>>(
    (char *)this + 16,
    v3);
  if ( v7 )
    (**v7)(v7, 1LL);
  return this;
}
