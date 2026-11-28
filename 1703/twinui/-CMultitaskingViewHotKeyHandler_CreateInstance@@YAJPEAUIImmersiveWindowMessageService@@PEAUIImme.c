/*
 * XREFs of ?CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIApplicationTargetingTracker@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B8E60
 * Callers:
 *     ?_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18008B94C (-_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180052610 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationTargetingTracker@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewHotKeyHandler@@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationTargetingTracker@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Z @ 0x1800B8F2C (--$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180185CA8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180185CA8.c)
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler_CreateInstance(
        IImmersiveWindowMessageService *pMessageService,
        IImmersiveMonitorManager *pMonitorManager,
        IApplicationTargetingTracker *pAppTargetingTracker,
        IMultitaskingViewTaskScheduler *pMTVTaskScheduler,
        IApplicationViewCollection *pViewCollection,
        const _GUID *ppv,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>,1,0> *spThis)
{
  void **v7; // rdi
  HRESULT v8; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v10; // rcx
  const _GUID *v11; // r9
  const _GUID *v12; // rdx
  bool *v13; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>,1,0> *v15; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  IImmersiveWindowMessageService *arg1; // [rsp+50h] [rbp+20h] BYREF
  IImmersiveMonitorManager *arg2; // [rsp+58h] [rbp+28h] BYREF
  IApplicationTargetingTracker *arg3; // [rsp+60h] [rbp+30h] BYREF
  IMultitaskingViewTaskScheduler *arg4; // [rsp+68h] [rbp+38h] BYREF

  arg4 = pMTVTaskScheduler;
  arg3 = pAppTargetingTracker;
  arg2 = pMonitorManager;
  arg1 = pMessageService;
  v7 = (void **)&spThis->__vftable;
  spThis = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<wil::details::DummyUnknown> *)&spThis);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewHotKeyHandler,CMultitaskingViewHotKeyHandler,IImmersiveWindowMessageService * &,IImmersiveMonitorManager * &,IApplicationTargetingTracker * &,IMultitaskingViewTaskScheduler * &,IApplicationViewCollection * &>(
         (CMultitaskingViewHotKeyHandler **)&spThis,
         &arg1,
         &arg2,
         &arg3,
         &arg4,
         &pViewCollection);
  CanCastTo = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x10Bu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      v8);
    goto LABEL_8;
  }
  *v7 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1ac62032_7c9f_4d34_8191_c44d7d759dfe, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v15 = spThis;
    *v7 = spThis;
    v15->AddRef(v15);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v10, v11) )
    {
      CanCastTo = 0;
      *v7 = spThis;
LABEL_5:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v7 + 8LL))(*v7);
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  spThis + 1,
                  v12,
                  v7,
                  v13);
    if ( CanCastTo >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x10Cu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      CanCastTo);
LABEL_8:
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<wil::details::DummyUnknown> *)&spThis);
  return (unsigned int)CanCastTo;
}
