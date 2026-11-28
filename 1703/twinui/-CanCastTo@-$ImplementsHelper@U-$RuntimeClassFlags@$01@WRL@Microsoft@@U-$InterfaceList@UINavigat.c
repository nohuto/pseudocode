/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UINavigatingView@@U?$InterfaceList@UIFilterView@@U?$InterfaceList@UIPickerView@@U?$InterfaceList@UIWaitHandle@@U?$InterfaceList@UIAppInstanceViewPriv@@U?$InterfaceList@UIFileDialogResultHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18037743C
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18037761C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@U-$Implem.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIWaitHandle@@U?$InterfaceList@UIAppInstanceViewPriv@@U?$InterfaceList@UIFileDialogResultHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180377538 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIWaitHan.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<INavigatingView,Microsoft::WRL::Details::InterfaceList<IFilterView,Microsoft::WRL::Details::InterfaceList<IPickerView,Microsoft::WRL::Details::InterfaceList<IWaitHandle,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewPriv,Microsoft::WRL::Details::InterfaceList<IFileDialogResultHandler,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<INavigatingView,Microsoft::WRL::Details::InterfaceList<IFilterView,Microsoft::WRL::Details::InterfaceList<IPickerView,Microsoft::WRL::Details::InterfaceList<IWaitHandle,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewPriv,Microsoft::WRL::Details::InterfaceList<IFileDialogResultHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  const _GUID *v8; // rcx
  void **v9; // r8
  bool *v10; // r9
  __int64 v11; // r11
  const _GUID *v12; // r10

  if ( InlineIsEqualGUID(riid, &GUID_474144a1_db67_4e85_8356_b735e3444c3f) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059)
      || InlineIsEqualGUID(v8, &GUID_e18da45b_af45_4c47_9532_45a63e2fd220) )
    {
      *v9 = (void *)v11;
    }
    else
    {
      LODWORD(v10) = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWaitHandle,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewPriv,Microsoft::WRL::Details::InterfaceList<IFileDialogResultHandler,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                       (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWaitHandle,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewPriv,Microsoft::WRL::Details::InterfaceList<IFileDialogResultHandler,Microsoft::WRL::Details::Nil> > >,1,0> *)(v11 + 8),
                       v12,
                       v9,
                       v10);
    }
    return (unsigned int)v10;
  }
}
