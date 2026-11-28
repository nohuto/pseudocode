/*
 * XREFs of ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x18009FA10
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x18007E780 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x18009D4C4 (--$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistControl.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISnapHotkeyHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009F970 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISnapHotkeyHandler@@VNil@Details@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18009F9D4 (-InternalRelease@-$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapHotkeyHandler_CreateInstance(
        IPriviledgedPositioner *pPriviledgedPositioner,
        ISnapAssistController *pSnapAssistController,
        IImmersiveMonitorManager *pMonitorManager,
        IApplicationViewCollection *pViewCollection,
        IImmersiveSettingsCache *pSettingsCache,
        ITabletModeController *pTabletModeController,
        IInputTracker *pInputTracker,
        const _GUID *ppv,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapHotkeyHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *spThis)
{
  void **v9; // rdi
  HRESULT v10; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapHotkeyHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  void *retaddr; // [rsp+58h] [rbp+18h]
  IPriviledgedPositioner *arg1; // [rsp+60h] [rbp+20h] BYREF
  ISnapAssistController *arg2; // [rsp+68h] [rbp+28h] BYREF
  IImmersiveMonitorManager *arg3; // [rsp+70h] [rbp+30h] BYREF
  IApplicationViewCollection *arg4; // [rsp+78h] [rbp+38h] BYREF

  arg4 = pViewCollection;
  arg3 = pMonitorManager;
  arg2 = pSnapAssistController;
  arg1 = pPriviledgedPositioner;
  v9 = (void **)&spThis->__vftable;
  spThis = 0LL;
  *v9 = 0LL;
  Microsoft::WRL::ComPtr<IUIAnimationTimerEventHandler>::InternalRelease((Microsoft::WRL::ComPtr<HotkeyHandler> *)&spThis);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<HotkeyHandler,HotkeyHandler,IPriviledgedPositioner * &,ISnapAssistController * &,IImmersiveMonitorManager * &,IApplicationViewCollection * &,IImmersiveSettingsCache * &,ITabletModeController * &,IInputTracker * &>(
          (HotkeyHandler **)&spThis,
          &arg1,
          &arg2,
          &arg3,
          &arg4,
          &pSettingsCache,
          &pTabletModeController,
          &pInputTracker);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1BDu,
      "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      v10);
  }
  else
  {
    QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapHotkeyHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))spThis->QueryInterface;
    if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapHotkeyHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapHotkeyHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    spThis,
                    &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197,
                    v9);
    else
      Interface = QueryInterface(spThis, &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197, v9);
    v11 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1BEu,
        "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        Interface);
  }
  Microsoft::WRL::ComPtr<IUIAnimationTimerEventHandler>::InternalRelease((Microsoft::WRL::ComPtr<HotkeyHandler> *)&spThis);
  return v11;
}
