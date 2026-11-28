/*
 * XREFs of ??$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemCollection@@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800FBC78
 * Callers:
 *     ?SwitchItemCollection_CreateInstance@@YAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F1854 (-SwitchItemCollection_CreateInstance@@YAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F1834 (-InternalRelease@-$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@SwitchItemCollection@@QEAAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800F1EFC (-RuntimeClassInitialize@SwitchItemCollection@@QEAAJPEAUISwitchItemFactory@@PEAUIApplicationViewC.c)
 *     ??0SwitchItemCollection@@QEAA@XZ @ 0x1800F2334 (--0SwitchItemCollection@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UISwitchItemCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801B9310 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VObservableObjectArray@@U-$InterfaceList@UIAppli.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SwitchItemCollection,SwitchItemCollection,ISwitchItemFactory * &,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &>(
        SwitchItemCollection **ppvObject,
        ISwitchItemFactory **arg1,
        ITabletModeViewManager **arg2,
        ITabletModeViewManager **arg3)
{
  SwitchItemCollection *v8; // rax
  int v9; // edi
  ITabletModeViewManager *v10; // r9
  ITabletModeViewManager *v11; // r8
  SwitchItemCollection *v12; // rax
  SwitchItemCollection *v13; // rbx
  ISwitchItemFactory *v14; // rdx
  Microsoft::WRL::ComPtr<SwitchItemCollection> object; // [rsp+40h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v8 = (SwitchItemCollection *)operator new(0xC0uLL, &std::nothrow);
  if ( v8 )
  {
    SwitchItemCollection::SwitchItemCollection(v8);
    v10 = *arg3;
    v11 = *arg2;
    v13 = v12;
    v14 = *arg1;
    object.ptr_ = v12;
    v9 = SwitchItemCollection::RuntimeClassInitialize(v12, v14, v11, v10);
    if ( v9 >= 0 )
    {
      if ( v13 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v13);
      *ppvObject = v13;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<SwitchItemCollection>::InternalRelease(&object);
  return (unsigned int)v9;
}
