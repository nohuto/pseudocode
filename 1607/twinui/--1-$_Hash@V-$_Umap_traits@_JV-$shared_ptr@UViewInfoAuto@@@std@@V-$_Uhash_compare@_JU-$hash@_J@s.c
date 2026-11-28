/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18040DCD8
 * Callers:
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$9 @ 0x1801F4E1F (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$9.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$7 @ 0x1801F4E2B (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$7.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$5 @ 0x1804142AB (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$0 @ 0x1804142B7 (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18010D7FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180306260 (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::~_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>(
        void **a1)
{
  std::vector<HWND__ *>::_Tidy((__int64)(a1 + 2));
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((__int64)a1);
  operator delete(*a1);
}
