/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopApplicationViewEventListener@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopPinnedAppsPrivate@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopApplicationViewEventListener@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopPinnedAppsPrivate@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800A92D8
 * Callers:
 *     ?CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopPinnedAppsPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A91D4 (-CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivat.c)
 * Callees:
 *     ??0CVirtualDesktopApplicationViewEventListener@@QEAA@XZ @ 0x18003566C (--0CVirtualDesktopApplicationViewEventListener@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopApplicationViewEventListener@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopPinnedAppsPrivate@@PEAUIVirtualDesktopLock@@@Z @ 0x1800356FC (-RuntimeClassInitialize@CVirtualDesktopApplicationViewEventListener@@QEAAJPEAUIVirtualDesktopMan.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopApplicationViewEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A93E0 (-InternalRelease@-$ComPtr@VCVirtualDesktopApplicationViewEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopApplicationViewEventListener,CVirtualDesktopApplicationViewEventListener,IVirtualDesktopManagerPrivate * &,IVirtualDesktopSwitchAnimator * &,IVirtualDesktopForegroundPolicy * &,IVirtualDesktopWindowMoveManager * &,IVirtualDesktopPinnedAppsPrivate * &,IVirtualDesktopLock * &>(
        CVirtualDesktopApplicationViewEventListener **result,
        IVirtualDesktopWindowMoveManager **<args_0>,
        IVirtualDesktopWindowMoveManager **<args_1>,
        IVirtualDesktopWindowMoveManager **<args_2>,
        IVirtualDesktopWindowMoveManager **<args_3>,
        IVirtualDesktopPinnedAppsPrivate **<args_4>,
        IVirtualDesktopLock **<args_5>)
{
  CVirtualDesktopApplicationViewEventListener *v11; // rax
  CVirtualDesktopApplicationViewEventListener *v12; // rax
  CVirtualDesktopApplicationViewEventListener *v13; // rbx
  IVirtualDesktopWindowMoveManager *v14; // r9
  IVirtualDesktopWindowMoveManager *v15; // r8
  int v16; // edi
  Microsoft::WRL::ComPtr<CVirtualDesktopApplicationViewEventListener> object; // [rsp+70h] [rbp+8h] BYREF

  *result = 0LL;
  v11 = (CVirtualDesktopApplicationViewEventListener *)operator new(0x68uLL, &std::nothrow);
  if ( v11 )
  {
    CVirtualDesktopApplicationViewEventListener::CVirtualDesktopApplicationViewEventListener(v11);
    v13 = v12;
    v14 = *<args_2>;
    v15 = *<args_1>;
    object.ptr_ = v12;
    v16 = CVirtualDesktopApplicationViewEventListener::RuntimeClassInitialize(
            v12,
            *<args_0>,
            v15,
            v14,
            *<args_3>,
            *<args_4>,
            (IVirtualDesktopWindowMoveManager *)*<args_5>);
    if ( v16 >= 0 )
    {
      if ( v13 )
        _InterlockedIncrement(&v13->refcount_);
      *result = v13;
      v16 = 0;
    }
    Microsoft::WRL::ComPtr<CVirtualDesktopApplicationViewEventListener>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
