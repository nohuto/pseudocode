/*
 * XREFs of ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x180067D2C
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x180102380 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISnapHotkeyHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180067FA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISnapHotkeyHandler@@VNil@Details@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180068000 (-InternalRelease@-$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x180068104 (--$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistControl.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapHotkeyHandler_CreateInstance(
        struct IPriviledgedPositioner *a1,
        struct ISnapAssistController *a2,
        struct IImmersiveMonitorManager *a3,
        struct IApplicationViewCollection *a4,
        struct IImmersiveSettingsCache *a5,
        struct ITabletModeController *a6,
        struct IInputTracker *a7,
        const struct _GUID *a8,
        void **a9)
{
  void **v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(void **, GUID *, void **); // rax
  int Interface; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IPriviledgedPositioner *v19; // [rsp+60h] [rbp+20h] BYREF
  struct ISnapAssistController *v20; // [rsp+68h] [rbp+28h] BYREF
  struct IImmersiveMonitorManager *v21; // [rsp+70h] [rbp+30h] BYREF
  struct IApplicationViewCollection *v22; // [rsp+78h] [rbp+38h] BYREF

  v22 = a4;
  v21 = a3;
  v20 = a2;
  v19 = a1;
  v9 = a9;
  a9 = 0LL;
  *v9 = 0LL;
  Microsoft::WRL::ComPtr<HotkeyHandler>::InternalRelease(&a9);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<HotkeyHandler,HotkeyHandler,IPriviledgedPositioner * &,ISnapAssistController * &,IImmersiveMonitorManager * &,IApplicationViewCollection * &,IImmersiveSettingsCache * &,ITabletModeController * &,IInputTracker * &>(
          (unsigned int)&a9,
          (unsigned int)&v19,
          (unsigned int)&v20,
          (unsigned int)&v21,
          (__int64)&v22,
          (__int64)&a5,
          (__int64)&a6,
          (__int64)&a7);
  v11 = v10;
  if ( v10 < 0 )
  {
    v15 = (unsigned int)v10;
    v16 = 445LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      (const char *)v15,
      v17);
    goto LABEL_5;
  }
  v12 = *(__int64 (__fastcall **)(void **, GUID *, void **))*a9;
  if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapHotkeyHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapHotkeyHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  a9,
                  &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197,
                  v9);
  else
    Interface = v12(a9, &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197, v9);
  v11 = Interface;
  if ( Interface < 0 )
  {
    v15 = (unsigned int)Interface;
    v16 = 446LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<HotkeyHandler>::InternalRelease(&a9);
  return v11;
}
