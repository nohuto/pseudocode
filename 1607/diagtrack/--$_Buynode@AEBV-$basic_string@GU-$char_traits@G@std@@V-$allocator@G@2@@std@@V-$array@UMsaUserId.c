/*
 * XREFs of ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@1@@Z @ 0x180113554
 * Callers:
 *     _lambda_7181411d076547a7228259863e5a7180_::operator() @ 0x180113C70 (_lambda_7181411d076547a7228259863e5a7180_--operator().c)
 * Callees:
 *     ??$?0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@1@X$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@1@@Z @ 0x18011219C (--$-0AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$array@UMsaUserIdentityD.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@PEAX@2@XZ @ 0x180114798 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std_ea_180114798.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>,0>>::_Buynode<std::wstring const &,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>(
        __int64 a1,
        _QWORD *a2,
        char *a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  char *v8; // [rsp+50h] [rbp+8h]

  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>,0>>::_Buynode0(a1);
  v6 = v5;
  v8 = (char *)v5;
  *(_WORD *)(v5 + 24) = 0;
  try
  {
    if ( v5 != -32 )
      std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>(
        v5 + 32,
        a2,
        a3);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, 1uLL, 0x90uLL);
    throw;
  }
  return v6;
}
