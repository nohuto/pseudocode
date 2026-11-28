/*
 * XREFs of ?CSnapAssistViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewManager@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x180061D0C
 * Callers:
 *     ?RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@@Z @ 0x180016C28 (-RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMa.c)
 * Callees:
 *     ??$MakeAndInitialize@VCSnapAssistViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManager@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssistViewController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManager@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x1800187E8 (--$MakeAndInitialize@VCSnapAssistViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAU.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x180061B0C (-InternalRelease@-$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewController@@U?$InterfaceList@UIFrameInteractionEvents@@U?$InterfaceList@UISwitchItemController@@U?$InterfaceList@UIDismissAnimationController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18013C910 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18013C910.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistViewController_CreateInstance(
        struct IWeakReference *a1,
        __int64 (__fastcall ***a2)(struct IMultitaskingViewManager *, GUID *, __int64 *),
        struct IImmersiveAppCrusher *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rdi
  int v6; // eax
  int CanCastTo; // ebx
  CSnapAssistViewController *v8; // rsi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IWeakReference *v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v15)(struct IMultitaskingViewManager *, GUID *, __int64 *); // [rsp+48h] [rbp+10h] BYREF
  struct IImmersiveAppCrusher *v16; // [rsp+50h] [rbp+18h] BYREF
  CSnapAssistViewController *v17; // [rsp+58h] [rbp+20h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  v5 = a5;
  v17 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease((__int64 *)&v17);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistViewController,CSnapAssistViewController,WeakReference::IWeakReference * &,IMultitaskingViewManager * &,IImmersiveAppCrusher * &>(
         &v17,
         &v14,
         &v15,
         &v16);
  CanCastTo = v6;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v11 = 122LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
      (const char *)v10,
      v12);
    goto LABEL_7;
  }
  v8 = v17;
  *v5 = 0LL;
  if ( InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v8;
    (*(void (__fastcall **)(CSnapAssistViewController *))(*(_QWORD *)v8 + 8LL))(v8);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewController,Microsoft::WRL::Details::InterfaceList<IFrameInteractionEvents,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
                  v8,
                  &GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9,
                  v5);
    if ( CanCastTo < 0 )
    {
      if ( !InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_9077d385_77f1_4949_802c_435022613a8c) )
      {
        CanCastTo = -2147467262;
        goto LABEL_6;
      }
      CanCastTo = 0;
      *v5 = (char *)v8 + 96;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
  }
LABEL_6:
  if ( CanCastTo < 0 )
  {
    v10 = (unsigned int)CanCastTo;
    v11 = 123LL;
    goto LABEL_13;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease((__int64 *)&v17);
  return (unsigned int)CanCastTo;
}
