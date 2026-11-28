/*
 * XREFs of ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007CFE4
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$make_pair@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAH@Z @ 0x180032424 (--$make_pair@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@YA-AU-$pair.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@1@@Z @ 0x18003C418 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??$_Buynode@AEBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@1@@Z @ 0x18003CA50 (--$_Buynode@AEBU_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@s.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18007D0BC (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventRateInfo::Insert(_QWORD *a1, _OWORD *a2, _QWORD *a3)
{
  __int64 ***v6; // rdi
  __int64 result; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // r8
  _QWORD v11[3]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v12[5]; // [rsp+48h] [rbp-50h] BYREF

  v11[2] = -2LL;
  v6 = (__int64 ***)(a1 + 1);
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::find(
    a1 + 1,
    v11,
    a2);
  result = v11[0];
  if ( (__int64 **)v11[0] == *v6 )
  {
    LODWORD(v11[0]) = 1;
    v8 = std::make_pair<std::wstring const &,int>(v12, a3, v11);
    v9 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Buynode<_GUID const &,std::pair<std::wstring,int>>(
           v6,
           a2,
           (__int64)v8);
    std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::pair<std::wstring,unsigned long>> &,std::_Tree_node<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>,void *> *>(
      v6,
      (__int64)v11,
      v10,
      v9 + 4,
      (__int64)v9);
    result = std::wstring::_Tidy(v12, 1, 0LL);
  }
  else
  {
    ++*(_DWORD *)(v11[0] + 80LL);
  }
  ++*a1;
  return result;
}
