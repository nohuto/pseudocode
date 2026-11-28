/*
 * XREFs of ??A?$map@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBH@Z @ 0x1800CE2DC
 * Callers:
 *     ?LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0928 (-LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Buynode@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@$$QEAU?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1800CB740 (--$_Buynode@U-$pair@HV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@@-$_Tre.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z @ 0x1800CBB54 (--$_Insert_hint@AEAU-$pair@$$CBHV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@s.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802DF160 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<int,std::wstring>::operator[](__int64 *a1, int *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v8[2]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v9[4]; // [rsp+40h] [rbp-58h] BYREF
  int v10; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v11[4]; // [rsp+68h] [rbp-30h] BYREF

  v8[1] = -2LL;
  v3 = *a1;
  v4 = *(_QWORD *)(*a1 + 8);
  v5 = v3;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    if ( *(_DWORD *)(v4 + 32) >= *a2 )
    {
      v5 = v4;
      v4 = *(_QWORD *)v4;
    }
    else
    {
      v4 = *(_QWORD *)(v4 + 16);
    }
  }
  if ( v5 == v3 || *a2 < *(_DWORD *)(v5 + 32) )
  {
    v9[3] = 7LL;
    v9[2] = 0LL;
    LOWORD(v9[0]) = 0;
    v10 = *a2;
    std::wstring::wstring(v11, v9);
    v6 = std::_Tree_buy<std::pair<int const,std::wstring>>::_Buynode<std::pair<int,std::wstring>>((__int64)a1, &v10);
    std::_Tree<std::_Tmap_traits<int,std::wstring,std::less<int>,std::allocator<std::pair<int const,std::wstring>>,0>>::_Insert_hint<std::pair<int const,std::wstring> &,std::_Tree_node<std::pair<int const,std::wstring>,void *> *>(
      a1,
      v8,
      (__int64 *)v5,
      (int *)(v6 + 32),
      v6);
    v5 = v8[0];
    std::wstring::_Tidy(v11, 1, 0LL);
    std::wstring::_Tidy(v9, 1, 0LL);
  }
  return v5 + 40;
}
