/*
 * XREFs of ?CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIApplicationTargetingTracker@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18009AA38
 * Callers:
 *     ?_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18007F42C (-_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E1D8 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationTargetingTracker@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewHotKeyHandler@@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationTargetingTracker@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Z @ 0x18009AB00 (--$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler_CreateInstance(
        IImmersiveWindowMessageService *pMessageService,
        IImmersiveMonitorManager *pMonitorManager,
        IApplicationTargetingTracker *pAppTargetingTracker,
        IMultitaskingViewTaskScheduler *pMTVTaskScheduler,
        IApplicationViewCollection *pViewCollection,
        const _GUID *ppv,
        void **spThis)
{
  void **v7; // rdi
  HRESULT v8; // eax
  HRESULT v9; // ebx
  const _GUID *v10; // rcx
  const _GUID *v11; // rcx
  void **v13; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  IImmersiveWindowMessageService *v15; // [rsp+50h] [rbp+20h] BYREF
  IImmersiveMonitorManager *v16; // [rsp+58h] [rbp+28h] BYREF
  IApplicationTargetingTracker *v17; // [rsp+60h] [rbp+30h] BYREF
  IMultitaskingViewTaskScheduler *v18; // [rsp+68h] [rbp+38h] BYREF

  v18 = pMTVTaskScheduler;
  v17 = pAppTargetingTracker;
  v16 = pMonitorManager;
  v15 = pMessageService;
  v7 = spThis;
  spThis = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)&spThis);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewHotKeyHandler,CMultitaskingViewHotKeyHandler,IImmersiveWindowMessageService * &,IImmersiveMonitorManager * &,IApplicationTargetingTracker * &,IMultitaskingViewTaskScheduler * &,IApplicationViewCollection * &>(
         (CMultitaskingViewHotKeyHandler **)&spThis,
         &v15,
         &v16,
         &v17,
         &v18,
         &pViewCollection);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x10Cu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      v8);
  }
  else
  {
    *v7 = 0LL;
    if ( InlineIsEqualGUID(&GUID_1ac62032_7c9f_4d34_8191_c44d7d759dfe, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v13 = spThis;
      *v7 = spThis;
      (*((void (__fastcall **)(void **))*v13 + 1))(v13);
      v9 = 0;
      goto LABEL_6;
    }
    if ( InlineIsEqualGUID(v10, v10) )
    {
      v9 = 0;
      *v7 = spThis;
    }
    else
    {
      if ( InlineIsEqualGUID(v11, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
      {
        *v7 = spThis + 1;
        v9 = 0;
      }
      else
      {
        v9 = -2147467262;
      }
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x10Du,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
          v9);
        goto LABEL_6;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
LABEL_6:
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)&spThis);
  return (unsigned int)v9;
}
