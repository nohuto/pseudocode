/*
 * XREFs of ?AddProvider@SelfDiagProfile@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x18010E0F4
 * Callers:
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$unordered_map@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@@std@@@Z @ 0x1800C3048 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProf.c)
 *     ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F2274 (-ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenario.c)
 * Callees:
 *     ??$_Buynode@AEAU_GUID@@V?$tuple@_K_NE_N@std@@@?$_List_buy@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@1@PEAU21@0AEAU_GUID@@$$QEAV?$tuple@_K_NE_N@1@@Z @ 0x18010DE30 (--$_Buynode@AEAU_GUID@@V-$tuple@_K_NE_N@std@@@-$_List_buy@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@s.c)
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@1@@Z @ 0x18010DEB8 (--$_Insert@AEAU-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@std@@V-$_List_unchecked_iterator@V-$_Li.c)
 */

void __fastcall Microsoft::Diagnostics::SelfDiagProfile::AddProvider(
        Microsoft::Diagnostics::SelfDiagProfile *this,
        struct _GUID *a2,
        __int64 a3,
        char a4,
        char a5,
        bool a6)
{
  char *v6; // rbx
  _QWORD **v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rdx
  __int64 v10; // rax
  _BYTE v11[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]

  v6 = (char *)this + 8;
  v11[0] = a6;
  v11[1] = a5;
  v7 = (_QWORD **)*((_QWORD *)this + 2);
  v11[2] = a4;
  v12 = a3;
  v8 = (__int64)*v7;
  v9 = std::_List_buy<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>::_Buynode<_GUID &,std::tuple<unsigned __int64,bool,unsigned char,bool>>(
         (__int64)this,
         *v7,
         (_QWORD *)(*v7)[1],
         a2,
         (__int64)v11);
  v10 = *((_QWORD *)v6 + 2);
  if ( v10 == 0x555555555555554LL )
    std::_Xlength_error("list<T> too long");
  *((_QWORD *)v6 + 2) = v10 + 1;
  *(_QWORD *)(v8 + 8) = v9;
  *(_QWORD *)v9[1] = v9;
  std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::_Insert<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>>>>(
    (__int64)v6,
    (__int64)v11,
    (_QWORD *)(**((_QWORD **)v6 + 1) + 16LL),
    **((_QWORD ****)v6 + 1));
}
