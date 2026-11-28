/*
 * XREFs of ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x18006F4A8
 * Callers:
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800707F0 (-InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18006EA10 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplication.c)
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F7E8 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B4B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CA70 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CD20 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Interf.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800B0E04 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_RestorePosition(
        CDesktopPositioner *this,
        IApplicationView *view,
        PositionerOptions pViewSizePreferences,
        PositionerPropertySetHelpers::ViewSizePreferences *a4)
{
  HRESULT RestorePosition; // eax
  unsigned int v6; // edi
  CDesktopPositioner *v7; // rcx
  ApplicationViewOperation *ptr; // rbx
  IApplicationViewPosition *v9; // rdi
  HRESULT v10; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v11; // rsi
  IApplicationViewTitlebarConfiguration *v12; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v14; // rcx
  void (*v15)(void); // rax
  unsigned int v17; // edx
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spLaunchPosition; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> spOperation; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+8h]

  v21 = -2LL;
  spLaunchPosition.ptr_ = 0LL;
  RestorePosition = CDesktopPositioner::_GetRestorePosition(
                      this,
                      view,
                      pViewSizePreferences,
                      a4,
                      &spLaunchPosition.ptr_);
  v6 = RestorePosition;
  if ( RestorePosition < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x321u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      RestorePosition);
    goto LABEL_21;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation>(&spOperation);
  ptr = spOperation.ptr_;
  if ( spOperation.ptr_ )
  {
    v9 = spLaunchPosition.ptr_;
    if ( spOperation.ptr_->m_position.ptr_ != spLaunchPosition.ptr_ )
    {
      if ( spLaunchPosition.ptr_ )
        spLaunchPosition.ptr_->AddRef(spLaunchPosition.ptr_);
      v7 = (CDesktopPositioner *)ptr->m_position.ptr_;
      ptr->m_position.ptr_ = v9;
      if ( v7 )
        v7->Release(v7);
    }
    titlebarConfiguration.ptr_ = 0LL;
    v10 = CDesktopPositioner::_CreateTitlebarConfiguration(v7, view, &titlebarConfiguration.ptr_);
    v6 = v10;
    v11 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)titlebarConfiguration.ptr_;
    if ( v10 < 0 )
    {
      v17 = 810;
    }
    else
    {
      if ( ptr->m_titleBarConfiguration.ptr_ != titlebarConfiguration.ptr_ )
      {
        if ( titlebarConfiguration.ptr_ )
          titlebarConfiguration.ptr_->AddRef(titlebarConfiguration.ptr_);
        v12 = ptr->m_titleBarConfiguration.ptr_;
        ptr->m_titleBarConfiguration.ptr_ = v11;
        if ( v12 )
          v12->Release(v12);
      }
      v10 = view->ApplyOperation(view, ptr);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v6 = 0;
        goto LABEL_16;
      }
      v17 = 813;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v10);
LABEL_16:
    if ( v11 )
    {
      titlebarConfiguration.ptr_ = 0LL;
      Release = v11->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
      else
        Release(v11);
    }
    goto LABEL_19;
  }
  v6 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x325u,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    -2147024882);
LABEL_19:
  if ( ptr )
  {
    spOperation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
LABEL_21:
  v14 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spLaunchPosition.ptr_;
  if ( spLaunchPosition.ptr_ )
  {
    spLaunchPosition.ptr_ = 0LL;
    v15 = (void (*)(void))v14->Release;
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v14);
    else
      v15();
  }
  return v6;
}
