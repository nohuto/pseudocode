/*
 * XREFs of ?GetChromeConfigurationForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180203A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B4B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x1801FD66C (--$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicatio.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::GetChromeConfigurationForView(
        CompactOverlayPositioner *this,
        IApplicationView *__formal,
        int *hasChrome,
        IApplicationViewTitlebarConfiguration **titlebarConfig)
{
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> *v5; // rax
  IApplicationViewTitlebarConfiguration *ptr; // rdi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v7; // rcx
  unsigned int v8; // ebx
  HRESULT v9; // eax
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v15; // [rsp+50h] [rbp+18h] BYREF

  v13 = -2LL;
  *hasChrome = 1;
  v5 = Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration>((Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> *)&v15);
  ptr = v5->ptr_;
  titlebarConfiguration.ptr_ = v5->ptr_;
  v5->ptr_ = 0LL;
  v7 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
  }
  if ( !ptr )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x20Bu,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      -2147024882);
    goto LABEL_19;
  }
  v9 = ptr->SetShowOptions(ptr, TBSO_OVERLAY, TBSO_OVERLAY);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 524;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v9);
    goto LABEL_19;
  }
  v9 = ptr->SetHideOptions(ptr, TBHO_ALL);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 525;
    goto LABEL_17;
  }
  v9 = ptr->SetVisibility(ptr, 0);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 526;
    goto LABEL_17;
  }
  v9 = ptr->SetVisibleButtons(
         ptr,
         TBB_ACTIONS|TBB_EXITFULLSCREEN|TBB_ENTERFULLSCREEN|TBB_ANNOTATE|TBB_CLOSE|TBB_MAXRESTORE|TBB_MINIMIZE,
         TBB_CLOSE);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 527;
    goto LABEL_17;
  }
  v9 = ptr->SetSuppressedButtons(ptr, TBSB_ALL, TBSB_BACK);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 528;
    goto LABEL_17;
  }
  v9 = ptr->SetDragOptions(ptr, TBDO_ALL);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 529;
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&titlebarConfiguration);
  *titlebarConfig = ptr;
  v8 = 0;
LABEL_19:
  if ( ptr )
  {
    titlebarConfiguration.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v8;
}
