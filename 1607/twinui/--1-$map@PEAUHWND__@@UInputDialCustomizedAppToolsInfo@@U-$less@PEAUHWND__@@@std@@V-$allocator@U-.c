/*
 * XREFs of ??1?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAA@XZ @ 0x1803C0EF0
 * Callers:
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$9 @ 0x1801FC6CC (_AppCustomizedMenuMap--AppCustomizedMenuMap_--_1_--dtor$9.c)
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$0 @ 0x1801FC6D8 (_AppCustomizedMenuMap--AppCustomizedMenuMap_--_1_--dtor$0.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAAXXZ @ 0x1803D1558 (-clear@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@.c)
 */

void __fastcall std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::~map<HWND__ *,InputDialCustomizedAppToolsInfo>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::clear();
  operator delete(*a1);
}
