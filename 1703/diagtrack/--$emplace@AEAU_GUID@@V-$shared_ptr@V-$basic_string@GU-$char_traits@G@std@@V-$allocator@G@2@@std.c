/*
 * XREFs of ??$emplace@AEAU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU_GUID@@$$QEAV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18006D6F8
 * Callers:
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 *     ?LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800EFC80 (-LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAX@1@@Z @ 0x18006D5B0 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$_Buynode@AEAU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAX@1@AEAU_GUID@@$$QEAV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18006D7C8 (--$_Buynode@AEAU_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>,0>>::emplace<_GUID &,std::shared_ptr<std::wstring>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // r8

  v6 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>,0>>::_Buynode<_GUID &,std::shared_ptr<std::wstring>>(
         a1,
         a3,
         a4);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::shared_ptr<std::wstring>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<std::wstring>>,void *> *>(
    a1,
    a2,
    v7,
    (const void *)(v6 + 32),
    v6);
  return a2;
}
