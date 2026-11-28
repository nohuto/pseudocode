/*
 * XREFs of ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x18009D4C4
 * Callers:
 *     ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x18009FA10 (-SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEA.c)
 * Callees:
 *     ?RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@@Z @ 0x18009D860 (-RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistControlle.c)
 *     ??0HotkeyHandler@@QEAA@XZ @ 0x18009D904 (--0HotkeyHandler@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18009F9D4 (-InternalRelease@-$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HotkeyHandler,HotkeyHandler,IPriviledgedPositioner * &,ISnapAssistController * &,IImmersiveMonitorManager * &,IApplicationViewCollection * &,IImmersiveSettingsCache * &,ITabletModeController * &,IInputTracker * &>(
        HotkeyHandler **ppvObject,
        IPriviledgedPositioner **arg1,
        ISnapAssistController **arg2,
        IImmersiveMonitorManager **arg3,
        IApplicationViewCollection **arg4,
        IImmersiveSettingsCache **arg5,
        ITabletModeController **arg6,
        IInputTracker **arg7)
{
  HotkeyHandler *v12; // rax
  HotkeyHandler *v13; // rax
  HotkeyHandler *v14; // rbx
  IImmersiveMonitorManager *v15; // r9
  ISnapAssistController *v16; // r8
  int v17; // edi
  Microsoft::WRL::ComPtr<HotkeyHandler> object; // [rsp+60h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v12 = (HotkeyHandler *)operator new(0x198uLL, &std::nothrow);
  if ( v12 )
  {
    HotkeyHandler::HotkeyHandler(v12);
    v14 = v13;
    v15 = *arg3;
    v16 = *arg2;
    object.ptr_ = v13;
    v17 = HotkeyHandler::RuntimeClassInitialize(v13, *arg1, v16, v15, *arg4, *arg5, *arg6, *arg7);
    if ( v17 >= 0 )
    {
      if ( v14 )
        v14->AddRef(v14);
      *ppvObject = v14;
      v17 = 0;
    }
  }
  else
  {
    v17 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IUIAnimationTimerEventHandler>::InternalRelease(&object);
  return (unsigned int)v17;
}
