/*
 * XREFs of ??$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationTargetingTracker@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewHotKeyHandler@@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationTargetingTracker@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Z @ 0x18009AB00
 * Callers:
 *     ?CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIApplicationTargetingTracker@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18009AA38 (-CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveWindowMessageService@@PEAUIImme.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E1D8 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CMultitaskingViewHotKeyHandler@@QEAA@XZ @ 0x18009AC40 (--0CMultitaskingViewHotKeyHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewHotKeyHandler@@QEAAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIApplicationTargetingTracker@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@@Z @ 0x18009AE34 (-RuntimeClassInitialize@CMultitaskingViewHotKeyHandler@@QEAAJPEAUIImmersiveWindowMessageService@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewHotKeyHandler,CMultitaskingViewHotKeyHandler,IImmersiveWindowMessageService * &,IImmersiveMonitorManager * &,IApplicationTargetingTracker * &,IMultitaskingViewTaskScheduler * &,IApplicationViewCollection * &>(
        CMultitaskingViewHotKeyHandler **result,
        IImmersiveWindowMessageService **<args_0>,
        IImmersiveMonitorManager **<args_1>,
        IApplicationTargetingTracker **<args_2>,
        IMultitaskingViewTaskScheduler **<args_3>,
        IApplicationViewCollection **<args_4>)
{
  CMultitaskingViewHotKeyHandler *v10; // rax
  CMultitaskingViewHotKeyHandler *v11; // rax
  CMultitaskingViewHotKeyHandler *v12; // rbx
  IApplicationTargetingTracker *v13; // r9
  IImmersiveMonitorManager *v14; // r8
  int v15; // edi
  Microsoft::WRL::ComPtr<CMultitaskingViewHotKeyHandler> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v10 = (CMultitaskingViewHotKeyHandler *)operator new(0x50uLL, &std::nothrow);
  if ( v10 )
  {
    CMultitaskingViewHotKeyHandler::CMultitaskingViewHotKeyHandler(v10);
    v12 = v11;
    v13 = *<args_2>;
    v14 = *<args_1>;
    object.ptr_ = v11;
    v15 = CMultitaskingViewHotKeyHandler::RuntimeClassInitialize(v11, *<args_0>, v14, v13, *<args_3>, *<args_4>);
    if ( v15 >= 0 )
    {
      if ( v12 )
        _InterlockedIncrement(&v12->refcount_);
      *result = v12;
      v15 = 0;
    }
    Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
