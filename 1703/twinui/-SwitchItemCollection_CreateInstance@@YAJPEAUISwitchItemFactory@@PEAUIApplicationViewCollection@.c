/*
 * XREFs of ?SwitchItemCollection_CreateInstance@@YAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F1854
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@@Z @ 0x1800F167C (-RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationV.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F1834 (-InternalRelease@-$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemCollection@@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800FBC78 (--$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationVie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UISwitchItemCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180185CA0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VObservableObjectArray@@U-$InterfaceList@UI_ea_180185CA0.c)
 */

__int64 __fastcall SwitchItemCollection_CreateInstance(
        ISwitchItemFactory *pSwitchItemFactory,
        IApplicationViewCollection *pViewCollection,
        IApplicationViewVisibilityDebouncedNotificationService *pViewNotifications,
        const _GUID *ppv,
        void **pSwitchItemFactory_0)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v5; // rdi
  HRESULT v6; // eax
  HRESULT v7; // ebx
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  SwitchItemCollection *v10; // rax
  void (*AddRef)(void); // rax
  const _GUID *v13; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v14; // r8
  __int64 v15; // r8
  SwitchItemCollection *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  ISwitchItemFactory *arg1; // [rsp+40h] [rbp+20h] BYREF
  IApplicationViewCollection *arg2; // [rsp+48h] [rbp+28h] BYREF
  IApplicationViewVisibilityDebouncedNotificationService *arg3; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<SwitchItemCollection> spThis; // [rsp+58h] [rbp+38h] BYREF

  arg3 = pViewNotifications;
  arg2 = pViewCollection;
  arg1 = pSwitchItemFactory;
  v5 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)pSwitchItemFactory_0;
  spThis.ptr_ = 0LL;
  *pSwitchItemFactory_0 = 0LL;
  Microsoft::WRL::ComPtr<SwitchItemCollection>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<SwitchItemCollection,SwitchItemCollection,ISwitchItemFactory * &,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &>(
         &spThis.ptr_,
         &arg1,
         &arg2,
         &arg3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xEFu,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      v6);
    goto LABEL_9;
  }
  *v5 = 0LL;
  if ( InlineIsEqualGUID(&GUID_e75e99cc_8d45_406e_9a90_c6f3656ea2fd, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = spThis.ptr_;
    *v5 = spThis.ptr_;
    ptr->AddRef(ptr);
    v7 = 0;
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v8, v8) )
  {
    v10 = spThis.ptr_;
    goto LABEL_5;
  }
  if ( !InlineIsEqualGUID(v9, &GUID_727f9e97_76ee_497b_a942_b6371328485c) )
  {
    if ( !InlineIsEqualGUID(v13, &GUID_ab2611a6_5a19_4261_a11a_5f77866165e6) )
    {
      v7 = -2147467262;
LABEL_6:
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xF0u,
          "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
          v7);
        goto LABEL_9;
      }
      goto LABEL_7;
    }
    v10 = (SwitchItemCollection *)(v15 + 8);
LABEL_5:
    *v5 = v10;
    v7 = 0;
    goto LABEL_6;
  }
  *v5 = v14;
  v7 = 0;
LABEL_7:
  AddRef = (void (*)(void))(*v5)->AddRef;
  if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(*v5);
  else
    AddRef();
LABEL_9:
  Microsoft::WRL::ComPtr<SwitchItemCollection>::InternalRelease(&spThis);
  return (unsigned int)v7;
}
