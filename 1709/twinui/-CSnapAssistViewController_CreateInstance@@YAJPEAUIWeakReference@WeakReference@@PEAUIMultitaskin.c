/*
 * XREFs of ?CSnapAssistViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewManager@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F8F5C
 * Callers:
 *     ?RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@@Z @ 0x1802EFDBC (-RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMa.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F6304 (-InternalRelease@-$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCMultitaskingViewControllerBase@@UISnapAssistViewController@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802F8AD8 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$_ea_1802F8AD8.c)
 *     ??$MakeAndInitialize@VCSnapAssistViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManager@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssistViewController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManager@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x1802F8BA0 (--$MakeAndInitialize@VCSnapAssistViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAU.c)
 */

__int64 __fastcall CSnapAssistViewController_CreateInstance(
        WeakReference::IWeakReference *pMTVHost,
        IMultitaskingViewManager *pMTVManager,
        IImmersiveAppCrusher *pAppCrusher,
        const _GUID *ppv,
        void **pMTVHost_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v8; // rcx
  bool *v9; // r9
  CSnapAssistViewController *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  WeakReference::IWeakReference *v13; // [rsp+40h] [rbp+20h] BYREF
  IMultitaskingViewManager *v14; // [rsp+48h] [rbp+28h] BYREF
  IImmersiveAppCrusher *v15; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CSnapAssistViewController> spThis; // [rsp+58h] [rbp+38h] BYREF

  v15 = pAppCrusher;
  v14 = pMTVManager;
  v13 = pMTVHost;
  v5 = pMTVHost_0;
  spThis.ptr_ = 0LL;
  *pMTVHost_0 = 0LL;
  Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistViewController,CSnapAssistViewController,WeakReference::IWeakReference * &,IMultitaskingViewManager * &,IImmersiveAppCrusher * &>(
         &spThis.ptr_,
         &v13,
         &v14,
         &v15);
  CanCastTo = v6;
  if ( v6 >= 0 )
  {
    *v5 = 0LL;
    if ( InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = spThis.ptr_;
      *v5 = spThis.ptr_;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewControllerBase,ISnapAssistViewController>::CanCastToHelper<1>(
                    spThis.ptr_,
                    v8,
                    v5,
                    v9);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
    }
    if ( CanCastTo < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Du,
        "shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
        CanCastTo);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Cu,
      "shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease(&spThis);
  return (unsigned int)CanCastTo;
}
