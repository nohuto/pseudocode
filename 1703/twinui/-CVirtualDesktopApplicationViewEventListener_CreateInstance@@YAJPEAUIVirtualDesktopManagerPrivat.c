/*
 * XREFs of ?CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopPinnedAppsPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BA4FC
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180078EF0 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopApplicationViewEventListener@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopPinnedAppsPrivate@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopApplicationViewEventListener@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopPinnedAppsPrivate@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800BA5E4 (--$MakeAndInitialize@VCVirtualDesktopApplicationViewEventListener@@V1@AEAPEAUIVirtualDesktopMana.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BA6F0 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
  HRESULT CanCastTo; // ebx
  const _GUID *v11; // rcx
  const _GUID *v12; // r9
  const _GUID *v13; // rdx
  void **v15; // rcx
  void *retaddr; // [rsp+58h] [rbp+18h]
  IVirtualDesktopManagerPrivate *arg1; // [rsp+60h] [rbp+20h] BYREF
  IVirtualDesktopSwitchAnimator *arg2; // [rsp+68h] [rbp+28h] BYREF
  IVirtualDesktopForegroundPolicy *arg3; // [rsp+70h] [rbp+30h] BYREF
  IVirtualDesktopWindowMoveManager *arg4; // [rsp+78h] [rbp+38h] BYREF

  arg4 = pWindowMoveManager;
  arg3 = pForegroundPolicy;
  arg2 = pSwitchAnimator;
  arg1 = pDesktopManager;
  v8 = (Microsoft::WRL::FtmBase **)spThis;
  spThis = 0LL;
  *v8 = 0LL;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopApplicationViewEventListener> *)&spThis);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopApplicationViewEventListener,CVirtualDesktopApplicationViewEventListener,IVirtualDesktopManagerPrivate * &,IVirtualDesktopSwitchAnimator * &,IVirtualDesktopForegroundPolicy * &,IVirtualDesktopWindowMoveManager * &,IVirtualDesktopPinnedAppsPrivate * &,IVirtualDesktopLock * &>(
         (CVirtualDesktopApplicationViewEventListener **)&spThis,
         &arg1,
         &arg2,
         &arg3,
         &arg4,
         &pPinnedApps,
         &pLock);
  CanCastTo = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x87u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
      v9);
    goto LABEL_7;
  }
  *v8 = 0LL;
  if ( InlineIsEqualGUID(&GUID_727f9e97_76ee_497b_a942_b6371328485c, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v15 = spThis;
    *v8 = (Microsoft::WRL::FtmBase *)spThis;
    (*((void (__fastcall **)(void **))*v15 + 1))(v15);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v11, v12) )
    {
      CanCastTo = 0;
      *v8 = (Microsoft::WRL::FtmBase *)spThis;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(spThis + 1), v13, v8);
      if ( CanCastTo < 0 )
        goto LABEL_5;
    }
    (*v8)->AddRef(*v8);
  }
LABEL_5:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x88u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
      CanCastTo);
LABEL_7:
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopApplicationViewEventListener> *)&spThis);
  return (unsigned int)CanCastTo;
}
