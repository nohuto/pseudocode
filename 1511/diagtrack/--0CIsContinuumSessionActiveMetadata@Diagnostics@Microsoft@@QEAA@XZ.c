/*
 * XREFs of ??0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006AFA0
 * Callers:
 *     ??$make_shared@VCIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18006B108 (--$make_shared@VCIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace_back@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180068FB4 (--$emplace_back@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr@.c)
 *     ??$emplace_back@V?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x180069218 (--$emplace_back@V-$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEBQEBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEBQEBG@Z @ 0x18006AC78 (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEBQEBG@std@@YA-AV-$shared_p.c)
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@Z @ 0x18006B084 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@std@@YA-AV-$s.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata *__fastcall Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata::CIsContinuumSessionActiveMetadata(
        Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-28h]
  char v9; // [rsp+78h] [rbp+10h] BYREF
  char v10; // [rsp+80h] [rbp+18h] BYREF
  int v11; // [rsp+88h] [rbp+20h] BYREF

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
  v9 = 0;
  v10 = 5;
  v11 = 1;
  v2 = std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,int,unsigned char,bool,unsigned short const * const &>(
         &v7,
         (__int64)&Microsoft::Diagnostics::CEventBasedMetadata::k_mobileShellChromeTraceLoggingProviderGuid,
         (__int64)&v11,
         (__int64)&v10,
         (__int64)&v9,
         (__int64)&Microsoft::Diagnostics::CEventBasedMetadata::k_mobileShellChromeTraceLoggingProviderName);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWForwarder>>(
    (_QWORD *)this + 5,
    v2);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8, v3);
  v4 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CETWTrigger,_GUID const &,unsigned short const * const &,unsigned short const (&)[18]>(&v7);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(
    (__int64)this + 16,
    v4);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8, v5);
  return this;
}
