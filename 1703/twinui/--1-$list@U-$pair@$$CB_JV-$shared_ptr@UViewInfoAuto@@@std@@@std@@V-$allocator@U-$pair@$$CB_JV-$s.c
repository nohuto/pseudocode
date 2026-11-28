/*
 * XREFs of ??1?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180206374
 * Callers:
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$9 @ 0x18013C018 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$9.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$14 @ 0x18013F437 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$14.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$8 @ 0x18030908F (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$8.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18020744C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __fastcall std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::~list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>(
        std::list<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> *this)
{
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(this);
  operator delete(this->_Myhead);
}
