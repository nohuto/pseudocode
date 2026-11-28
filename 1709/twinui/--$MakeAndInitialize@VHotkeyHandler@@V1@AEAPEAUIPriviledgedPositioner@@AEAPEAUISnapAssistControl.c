/*
 * XREFs of ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x1800A9854
 * Callers:
 *     ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A9794 (-SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEA.c)
 * Callees:
 *     ?RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@@Z @ 0x1800710F8 (-RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistControlle.c)
 *     ??0HotkeyHandler@@QEAA@XZ @ 0x18007119C (--0HotkeyHandler@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A9AD4 (-InternalRelease@-$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HotkeyHandler,HotkeyHandler,IPriviledgedPositioner * &,ISnapAssistController * &,IImmersiveMonitorManager * &,IApplicationViewCollection * &,IImmersiveSettingsCache * &,ITabletModeController * &,IInputTracker * &>(
        HotkeyHandler **result,
        ITabletModeViewManager **<args_0>,
        ISnapAssistController **<args_1>,
        IAppLayoutItem **<args_2>,
        IApplicationViewCollection **<args_3>,
        IImmersiveSettingsCache **<args_4>,
        ITabletModeController **<args_5>,
        IInputTracker **<args_6>)
{
  HotkeyHandler *v12; // rax
  __int64 v13; // rdx
  bool v14; // r8
  HotkeyHandler *v15; // rax
  HotkeyHandler *v16; // rbx
  IAppLayoutItem *v17; // r9
  ISnapAssistController *v18; // r8
  int v19; // edi
  Microsoft::WRL::ComPtr<HotkeyHandler> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v12 = (HotkeyHandler *)operator new(0x198uLL, &std::nothrow);
  if ( v12 )
  {
    HotkeyHandler::HotkeyHandler(v12, v13, v14);
    v16 = v15;
    v17 = *<args_2>;
    v18 = *<args_1>;
    object.ptr_ = v15;
    v19 = HotkeyHandler::RuntimeClassInitialize(
            v15,
            *<args_0>,
            v18,
            v17,
            (IVirtualDesktopWindowMoveManager *)*<args_3>,
            (IAppLayoutItem *)*<args_4>,
            (IAppLayoutItem *)*<args_5>,
            (IVirtualDesktopWindowMoveManager *)*<args_6>);
    if ( v19 >= 0 )
    {
      if ( v16 )
        v16->AddRef(v16);
      *result = v16;
      v19 = 0;
    }
    Microsoft::WRL::ComPtr<IUIAnimationTimerEventHandler>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v19;
}
