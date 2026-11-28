/*
 * XREFs of ?CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopPinnedAppsPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A91D4
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006C610 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopApplicationViewEventListener@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopPinnedAppsPrivate@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopApplicationViewEventListener@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopPinnedAppsPrivate@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800A92D8 (--$MakeAndInitialize@VCVirtualDesktopApplicationViewEventListener@@V1@AEAPEAUIVirtualDesktopMana.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopApplicationViewEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A93E0 (-InternalRelease@-$ComPtr@VCVirtualDesktopApplicationViewEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopApplicationViewEventListener_CreateInstance(
        IVirtualDesktopManagerPrivate *pDesktopManager,
        IVirtualDesktopSwitchAnimator *pSwitchAnimator,
        IVirtualDesktopForegroundPolicy *pForegroundPolicy,
        IVirtualDesktopWindowMoveManager *pWindowMoveManager,
        IVirtualDesktopPinnedAppsPrivate *pPinnedApps,
        IVirtualDesktopLock *pLock,
        const _GUID *ppv,
        void **spThis)
{
  Microsoft::WRL::FtmBase **v8; // rdi
  HRESULT v9; // eax
  HRESULT v10; // ebx
  const _GUID *v11; // rcx
  const _GUID *v12; // r9
  const _GUID *v13; // rdx
  void **v15; // rcx
  void *retaddr; // [rsp+68h] [rbp+20h]
  IVirtualDesktopManagerPrivate *v17; // [rsp+70h] [rbp+28h] BYREF
  IVirtualDesktopSwitchAnimator *v18; // [rsp+78h] [rbp+30h] BYREF
  IVirtualDesktopForegroundPolicy *v19; // [rsp+80h] [rbp+38h] BYREF
  IVirtualDesktopWindowMoveManager *v20; // [rsp+88h] [rbp+40h] BYREF

  v20 = pWindowMoveManager;
  v19 = pForegroundPolicy;
  v18 = pSwitchAnimator;
  v17 = pDesktopManager;
  v8 = (Microsoft::WRL::FtmBase **)spThis;
  spThis = 0LL;
  *v8 = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopApplicationViewEventListener>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopApplicationViewEventListener> *)&spThis);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopApplicationViewEventListener,CVirtualDesktopApplicationViewEventListener,IVirtualDesktopManagerPrivate * &,IVirtualDesktopSwitchAnimator * &,IVirtualDesktopForegroundPolicy * &,IVirtualDesktopWindowMoveManager * &,IVirtualDesktopPinnedAppsPrivate * &,IVirtualDesktopLock * &>(
         (CVirtualDesktopApplicationViewEventListener **)&spThis,
         &v17,
         &v18,
         &v19,
         &v20,
         &pPinnedApps,
         &pLock);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x87u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
      v9);
    goto LABEL_10;
  }
  *v8 = 0LL;
  if ( InlineIsEqualGUID(&GUID_727f9e97_76ee_497b_a942_b6371328485c, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v15 = spThis;
    *v8 = (Microsoft::WRL::FtmBase *)spThis;
    (*((void (__fastcall **)(void **))*v15 + 1))(v15);
    v10 = 0;
    goto LABEL_10;
  }
  if ( InlineIsEqualGUID(v11, v12) )
  {
    v10 = 0;
    *v8 = (Microsoft::WRL::FtmBase *)spThis;
LABEL_9:
    (*v8)->AddRef(*v8);
    goto LABEL_10;
  }
  v10 = -2147467262;
  if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(spThis + 1), v13, v8) >= 0 )
    v10 = 0;
  if ( v10 >= 0 )
    goto LABEL_9;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x88u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
    v10);
LABEL_10:
  Microsoft::WRL::ComPtr<CVirtualDesktopApplicationViewEventListener>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopApplicationViewEventListener> *)&spThis);
  return (unsigned int)v10;
}
