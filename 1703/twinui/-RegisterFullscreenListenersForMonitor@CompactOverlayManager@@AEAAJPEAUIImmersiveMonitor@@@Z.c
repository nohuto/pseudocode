/*
 * XREFs of ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18006DD50
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006E0D0 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180200B80 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180052610 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@QEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEBQEAVCompactOverlayManager@@@Z @ 0x18009D5A8 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@QEAVCompactOverlayMa.c)
 *     ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x1800BCE88 (-push_back@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFu.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::RegisterFullscreenListenersForMonitor(
        CompactOverlayManager *this,
        IImmersiveMonitor *monitor)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<FullscreenEventListener> listener; // [rsp+40h] [rbp+8h] BYREF
  IImmersiveMonitor *arg1; // [rsp+48h] [rbp+10h] BYREF
  CompactOverlayManager *arg2; // [rsp+50h] [rbp+18h] BYREF

  arg1 = monitor;
  listener.ptr_ = 0LL;
  arg2 = this;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<wil::details::DummyUnknown> *)&listener);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager * const>(
         &listener.ptr_,
         &arg1,
         &arg2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2A1u,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v3);
  }
  else
  {
    std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::push_back(&this->m_fullscreenListeners, &listener);
    v4 = 0;
  }
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<wil::details::DummyUnknown> *)&listener);
  return v4;
}
