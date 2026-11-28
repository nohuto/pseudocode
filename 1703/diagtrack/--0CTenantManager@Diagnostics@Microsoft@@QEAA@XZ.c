/*
 * XREFs of ??0CTenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005DA04
 * Callers:
 *     ??$make_unique@VCTenantManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTenantManager@Diagnostics@Microsoft@@U?$default_delete@VCTenantManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800777DC (--$make_unique@VCTenantManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCTenantManager.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18005CAE8 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diag.c)
 *     ??$emplace@PEBGV?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAPEBG$$QEAV?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18005F354 (--$emplace@PEBGV-$unique_ptr@VCTenant@Diagnostics@Microsoft@@U-$default_delete@VCTenant@Diagnost.c)
 *     ??$make_unique@VCAriaTenant@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAriaTenant@Diagnostics@Microsoft@@U?$default_delete@VCAriaTenant@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007775C (--$make_unique@VCAriaTenant@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCAriaTenant@Diagn.c)
 *     ??$make_unique@VCSevilleTenant@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSevilleTenant@Diagnostics@Microsoft@@U?$default_delete@VCSevilleTenant@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007779C (--$make_unique@VCSevilleTenant@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCSevilleTenant.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CTenantManager *__fastcall Microsoft::Diagnostics::CTenantManager::CTenantManager(
        Microsoft::Diagnostics::CTenantManager *this,
        __int64 a2,
        bool a3)
{
  _QWORD *v4; // rax
  void (__fastcall ***v5)(_QWORD, __int64); // rdi
  _QWORD *v6; // rax
  void (__fastcall ***v7)(_QWORD, __int64); // rdi
  _QWORD v9[3]; // [rsp+20h] [rbp-30h] BYREF
  char v10[24]; // [rsp+38h] [rbp-18h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64); // [rsp+78h] [rbp+28h] BYREF
  void (__fastcall ***v12)(_QWORD, __int64); // [rsp+80h] [rbp+30h] BYREF
  void (__fastcall ***v13)(_QWORD, __int64); // [rsp+88h] [rbp+38h] BYREF

  v9[2] = -2LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::_Buyheadnode(
                      (__int64)this,
                      a2,
                      a3);
  v4 = (_QWORD *)std::make_unique<Microsoft::Diagnostics::CSevilleTenant,>(&v11);
  v5 = (void (__fastcall ***)(_QWORD, __int64))*v4;
  *v4 = 0LL;
  v12 = v5;
  if ( v11 )
    (**v11)(v11, 1LL);
  v13 = (void (__fastcall ***)(_QWORD, __int64))((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)))(*v5)[3])(v5);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CTenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CTenant>>>,0>>::emplace<unsigned short const *,std::unique_ptr<Microsoft::Diagnostics::CTenant>>(
    this,
    v9,
    &v13,
    &v12);
  v6 = (_QWORD *)std::make_unique<Microsoft::Diagnostics::CAriaTenant,>(&v13);
  v7 = (void (__fastcall ***)(_QWORD, __int64))*v6;
  *v6 = 0LL;
  v11 = v7;
  if ( v13 )
    (**v13)(v13, 1LL);
  v9[0] = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)))(*v7)[3])(v7);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CTenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CTenant>>>,0>>::emplace<unsigned short const *,std::unique_ptr<Microsoft::Diagnostics::CTenant>>(
    this,
    v10,
    v9,
    &v11);
  if ( v11 )
    (**v11)(v11, 1LL);
  if ( v12 )
    (**v12)(v12, 1LL);
  return this;
}
