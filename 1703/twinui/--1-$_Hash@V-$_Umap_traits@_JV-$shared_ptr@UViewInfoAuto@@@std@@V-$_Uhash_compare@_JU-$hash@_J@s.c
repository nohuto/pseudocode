/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18030118C
 * Callers:
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$13 @ 0x18013F453 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$13.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$8 @ 0x18013F45F (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$8.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$7 @ 0x1803090AB (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$7.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$0 @ 0x1803090B7 (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800BD69C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18020744C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::~_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>(
        std::unordered_map<__int64,std::shared_ptr<ViewInfoAuto>> *this)
{
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&this->_Vec);
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(&this->_List);
  operator delete(this->_List._Myhead);
}
