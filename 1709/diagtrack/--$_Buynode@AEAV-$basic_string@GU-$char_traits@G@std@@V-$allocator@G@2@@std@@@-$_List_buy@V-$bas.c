/*
 * XREFs of ??$_Buynode@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_List_buy@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@PEAU21@0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800FF7A8
 * Callers:
 *     ??$emplace@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800FF9A8 (--$emplace@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_tr.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x180100930 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_List_buy<std::wstring>::_Buynode<std::wstring &>(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  char *v4; // [rsp+40h] [rbp+8h]

  v1 = std::_List_alloc<std::_List_base_types<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>>::_Buynode0(a1);
  v2 = v1;
  v4 = (char *)v1;
  try
  {
    if ( v1 != -16 )
      std::wstring::wstring(v1 + 16);
  }
  catch ( ... )
  {
    std::_Deallocate(v4, 1uLL, 0x30uLL);
    throw;
  }
  return v2;
}
