/*
 * XREFs of ??1?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1802D556C
 * Callers:
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$15 @ 0x180112A65 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$15.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$9 @ 0x180113045 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$9.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$8 @ 0x1802DD66F (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$8.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1802E16B4 (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __fastcall std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::~list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>(
        std::list<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> *this)
{
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(this);
  operator delete(this->_Myhead);
}
