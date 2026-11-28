/*
 * XREFs of ??1?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1801FFFF0
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$11 @ 0x18013DC32 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$11.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$16 @ 0x18013DC85 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$16.c)
 *     _FullscreenEventListener::FullscreenEventListener_::_1_::dtor$7 @ 0x180140305 (_FullscreenEventListener--FullscreenEventListener_--_1_--dtor$7.c)
 * Callees:
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x1800CFF5C (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<HWND__ *>::~list<HWND__ *>(std::list<HWND__ *> *this)
{
  std::list<HWND__ *>::clear(this);
  operator delete(this->_Myhead);
}
