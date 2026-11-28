/*
 * XREFs of ?CPPIAllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeViewManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F9E34
 * Callers:
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@@Z @ 0x1802F14D8 (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7744 (-InternalRelease@-$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCPPIAllUpViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeViewManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCPPIAllUpViewController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeViewManager@@@Z @ 0x1802F9CF8 (--$MakeAndInitialize@VCPPIAllUpViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIM.c)
 */

__int64 __fastcall CPPIAllUpViewController_CreateInstance(
        WeakReference::IWeakReference *pMTVHost,
        IMultitaskingViewManagerInternal *pMTVManager,
        IApplicationViewSwitcher *pViewSwitcher,
        IImmersiveAppCrusher *pAppCrusher,
        ITabletModeViewManager *pTabletModeViewManager,
        const _GUID *ppv,
        void **spThis)
{
  void **v7; // rdi
  HRESULT v8; // eax
  HRESULT v9; // ebx
  const _GUID *v10; // rcx
  BOOL IsEqualGUID; // eax
  const _GUID *v12; // rcx
  int v13; // r9d
  int v14; // ebx
  const _GUID *v15; // rcx
  void *v16; // r8
  void **v17; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  WeakReference::IWeakReference *v20; // [rsp+50h] [rbp+20h] BYREF
  IMultitaskingViewManagerInternal *v21; // [rsp+58h] [rbp+28h] BYREF
  IApplicationViewSwitcher *v22; // [rsp+60h] [rbp+30h] BYREF
  IImmersiveAppCrusher *v23; // [rsp+68h] [rbp+38h] BYREF

  v23 = pAppCrusher;
  v22 = pViewSwitcher;
  v21 = pMTVManager;
  v20 = pMTVHost;
  v7 = spThis;
  spThis = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<CAltTabViewController>::InternalRelease((Microsoft::WRL::ComPtr<CPPIAllUpViewController> *)&spThis);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CPPIAllUpViewController,CPPIAllUpViewController,WeakReference::IWeakReference * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &,ITabletModeViewManager * &>(
         (CPPIAllUpViewController **)&spThis,
         &v20,
         &v21,
         &v22,
         &v23,
         &pTabletModeViewManager);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x40u,
      "shell\\twinui\\multitaskingview\\lib\\ppiallupviewcontroller.cpp",
      v8);
    goto LABEL_16;
  }
  *v7 = 0LL;
  if ( !InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    IsEqualGUID = InlineIsEqualGUID(v10, v10);
    v13 = -2147467262;
    if ( IsEqualGUID )
    {
      *v7 = spThis;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, &GUID_0b6648de_e1d3_4143_85b5_688e52f1aab7)
        && !InlineIsEqualGUID(v15, &GUID_b6197d31_183c_4b40_942b_308a66f93fde) )
      {
        v14 = v13;
LABEL_11:
        v9 = v13 & (v14 >> 31);
        if ( v9 >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)*v7 + 8LL))(*v7);
        goto LABEL_14;
      }
      *v7 = v16;
    }
    v14 = 0;
    goto LABEL_11;
  }
  v17 = spThis;
  *v7 = spThis;
  (*((void (__fastcall **)(void **))*v17 + 1))(v17);
  v9 = 0;
LABEL_14:
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x41u,
      "shell\\twinui\\multitaskingview\\lib\\ppiallupviewcontroller.cpp",
      v9);
LABEL_16:
  Microsoft::WRL::ComPtr<CAltTabViewController>::InternalRelease((Microsoft::WRL::ComPtr<CPPIAllUpViewController> *)&spThis);
  return (unsigned int)v9;
}
