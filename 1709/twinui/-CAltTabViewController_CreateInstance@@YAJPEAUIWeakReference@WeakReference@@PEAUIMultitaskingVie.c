/*
 * XREFs of ?CAltTabViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D7764
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800DBC58 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7744 (-InternalRelease@-$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCAltTabViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAVCAltTabViewController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x1800E6B88 (--$MakeAndInitialize@VCAltTabViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMul.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAltTabViewController_CreateInstance(
        WeakReference::IWeakReference *pMTVHost,
        IMultitaskingViewManagerInternal *pMTVManager,
        IApplicationViewSwitcher *pViewSwitcher,
        IImmersiveAppCrusher *pAppCrusher,
        const _GUID *ppv,
        void **spThis)
{
  void **v6; // rdi
  HRESULT v7; // eax
  HRESULT v8; // ebx
  const _GUID *v9; // rcx
  BOOL IsEqualGUID; // eax
  const _GUID *v11; // rcx
  int v12; // r9d
  int v13; // ebx
  const _GUID *v15; // rcx
  void *v16; // r8
  void **v17; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  WeakReference::IWeakReference *v19; // [rsp+50h] [rbp+20h] BYREF
  IMultitaskingViewManagerInternal *v20; // [rsp+58h] [rbp+28h] BYREF
  IApplicationViewSwitcher *v21; // [rsp+60h] [rbp+30h] BYREF
  IImmersiveAppCrusher *v22; // [rsp+68h] [rbp+38h] BYREF

  v22 = pAppCrusher;
  v21 = pViewSwitcher;
  v20 = pMTVManager;
  v19 = pMTVHost;
  v6 = spThis;
  spThis = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<CAltTabViewController>::InternalRelease((Microsoft::WRL::ComPtr<CPPIAllUpViewController> *)&spThis);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CAltTabViewController,CAltTabViewController,WeakReference::IWeakReference * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &>(
         (CAltTabViewController **)&spThis,
         &v19,
         &v20,
         &v21,
         &v22);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x59u,
      "shell\\twinui\\multitaskingview\\lib\\alttabviewcontroller.cpp",
      v7);
    goto LABEL_10;
  }
  *v6 = 0LL;
  if ( !InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    IsEqualGUID = InlineIsEqualGUID(v9, v9);
    v12 = -2147467262;
    if ( IsEqualGUID )
    {
      *v6 = spThis;
    }
    else
    {
      if ( !InlineIsEqualGUID(v11, &GUID_0b6648de_e1d3_4143_85b5_688e52f1aab7)
        && !InlineIsEqualGUID(v15, &GUID_b6197d31_183c_4b40_942b_308a66f93fde) )
      {
        v13 = v12;
LABEL_6:
        v8 = v12 & (v13 >> 31);
        if ( v8 >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)*v6 + 8LL))(*v6);
        goto LABEL_8;
      }
      *v6 = v16;
    }
    v13 = 0;
    goto LABEL_6;
  }
  v17 = spThis;
  *v6 = spThis;
  (*((void (__fastcall **)(void **))*v17 + 1))(v17);
  v8 = 0;
LABEL_8:
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5Au,
      "shell\\twinui\\multitaskingview\\lib\\alttabviewcontroller.cpp",
      v8);
LABEL_10:
  Microsoft::WRL::ComPtr<CAltTabViewController>::InternalRelease((Microsoft::WRL::ComPtr<CPPIAllUpViewController> *)&spThis);
  return (unsigned int)v8;
}
