/*
 * XREFs of ?RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800036F4
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020360 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180023574 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEAY0CB@$$CBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEAY0CB@$$CBG@Z @ 0x18000257C (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEAY0CB@$$CBG@std@@YA-AV-$sh.c)
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEBQEBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEBQEBG@Z @ 0x180002744 (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEBQEBG@std@@YA-AV-$shared_p.c)
 *     ??$emplace_back@V?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800030F8 (--$emplace_back@V-$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@Z @ 0x180003368 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@std@@YA-AV-$sh.c)
 *     ??$emplace_back@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180003418 (--$emplace_back@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Insert@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_Nil@2@@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@U_Nil@1@@Z @ 0x180022218 (--$_Insert@AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_Nil@2@@-$_Hash@V-$_Uset_tra.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(
        Microsoft::Diagnostics::CProcessStateEventBasedMetadata *this,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v15; // [rsp+40h] [rbp-10h]
  char v16; // [rsp+70h] [rbp+20h] BYREF
  char v17; // [rsp+78h] [rbp+28h] BYREF
  int v18; // [rsp+80h] [rbp+30h] BYREF

  v16 = 0;
  v17 = 4;
  v18 = 2048;
  v3 = std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,int,unsigned char,bool,unsigned short const (&)[33]>(
         &v14,
         a2,
         (int)&v18,
         (int)&v17,
         (__int64)&v16);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWForwarder>>(
    (__int64)this + 40,
    v3);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  v16 = 0;
  v17 = 0;
  v18 = 2;
  v4 = std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,int,unsigned char,bool,unsigned short const * const &>(
         &v14,
         (int)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid,
         (int)&v18,
         (int)&v17,
         (__int64)&v16,
         (__int64)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderName);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWForwarder>>(
    (__int64)this + 40,
    v4);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  v7 = std::make_shared<Microsoft::Diagnostics::CETWTrigger,_GUID const &,unsigned short const * const &,unsigned short const (&)[15]>(
         &v14,
         v5,
         v6,
         (__int64)L"ProcessStarted");
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(
    (__int64)this + 16,
    v7);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  std::wstring::operator=((char *)this + 64, *(_QWORD *)(*((_QWORD *)this + 3) - 16LL) + 80LL);
  v10 = std::make_shared<Microsoft::Diagnostics::CETWTrigger,_GUID const &,unsigned short const * const &,unsigned short const (&)[15]>(
          &v14,
          v8,
          v9,
          (__int64)L"AppStateChange");
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(
    (__int64)this + 16,
    v10);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  std::wstring::operator=((char *)this + 96, *(_QWORD *)(*((_QWORD *)this + 3) - 16LL) + 80LL);
  v12 = *((_QWORD *)this + 2);
  v13 = *((_QWORD *)this + 3);
  while ( v12 != v13 )
  {
    LOBYTE(v11) = v16;
    std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::_Insert<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &,std::_Nil>(
      (char *)this + 128,
      &v14,
      v12,
      v11);
    v12 += 16LL;
  }
}
