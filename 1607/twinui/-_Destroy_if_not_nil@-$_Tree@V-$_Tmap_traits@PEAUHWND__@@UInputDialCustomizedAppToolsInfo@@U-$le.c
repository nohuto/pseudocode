/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@Z @ 0x1803CD7A8
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@1@Z @ 0x1803B8018 (--$_Insert_at@AEAU-$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU-$_Tree_node@U-.c)
 *     _std::_Tree_std::_Tmap_traits_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo____0___::_Insert_hint_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo__&___ptr64_std::_Tree_node_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo__void_____ptr64______ptr64__::_1_::catch$0 @ 0x1803B8BF8 (_std--_Tree_std--_Tmap_traits_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std--less_HWND___.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@@Z @ 0x1803B914C (--$_Insert_nohint@AEAU-$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU-$_Tree_nod.c)
 *     _std::_Tree_std::_Tmap_traits_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo____0___::_Insert_nohint_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo__&___ptr64_std::_Tree_node_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo__void_____ptr64______ptr64__::_1_::catch$0 @ 0x1803B9261 (_std--_Tree_std--_Tmap_traits_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std-_ea_1803B9261.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        char *a2)
{
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(a2 + 40);
  operator delete(a2);
}
