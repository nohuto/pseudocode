/*
 * XREFs of ??1?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180200010
 * Callers:
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$10 @ 0x18013EF3B (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$10.c)
 *     _CompactOverlayManager::_CompactOverlayManager_::_1_::dtor$10 @ 0x18020024C (_CompactOverlayManager--_CompactOverlayManager_--_1_--dtor$10.c)
 * Callees:
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18020216C (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 */

void __fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::~list<Microsoft::WRL::ComPtr<FullscreenEventListener>>(
        std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>> *this)
{
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear(this);
  operator delete(this->_Myhead);
}
