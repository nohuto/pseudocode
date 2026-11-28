/*
 * XREFs of ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x18001F0E8
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18004D5E8 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Z @ 0x18001F964 (-RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayM.c)
 *     ??0FullscreenEventListener@@QEAA@XZ @ 0x18001FA88 (--0FullscreenEventListener@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E1D8 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager *>(
        FullscreenEventListener **result,
        IImmersiveMonitor **<args_0>,
        CompactOverlayManager **<args_1>)
{
  FullscreenEventListener *v6; // rax
  FullscreenEventListener *v7; // rax
  FullscreenEventListener *v8; // rbx
  int v9; // edi
  Microsoft::WRL::ComPtr<FullscreenEventListener> object; // [rsp+68h] [rbp+20h] BYREF

  *result = 0LL;
  v6 = (FullscreenEventListener *)operator new(0x160uLL, &std::nothrow);
  object.ptr_ = v6;
  if ( v6 )
  {
    FullscreenEventListener::FullscreenEventListener(v6);
    v8 = v7;
    object.ptr_ = v7;
    v9 = FullscreenEventListener::RuntimeClassInitialize(v7, *<args_0>, *<args_1>);
    if ( v9 >= 0 )
    {
      if ( v8 )
        _InterlockedIncrement(&v8->refcount_);
      *result = v8;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
