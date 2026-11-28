/*
 * XREFs of ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x180457384
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x180455ADC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x180456500 (-CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z.c)
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804567F0 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180458DF0 (-InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003875C (-InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180051B2C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CA70 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800B0E04 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180457544 (-CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfigurati.c)
 */

__int64 __fastcall TabletModePositioner::CreateAndInitApplicationViewOperation(IUnknown **operation)
{
  IApplicationViewTitlebarConfiguration *ptr; // rbx
  HRESULT CanCastTo; // esi
  wil::ReportingKind v4; // edx
  unsigned __int64 v5; // r8
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  IApplicationViewTitlebarConfiguration *v8; // rdi
  const _GUID *v9; // rcx
  const _GUID *v10; // r9
  const _GUID *v11; // rdx
  APPLICATION_VIEW_DATA_UPDATE dataUpdate; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+60h] [rbp+8h] BYREF

  *operation = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewOperation>((Microsoft::WRL::ComPtr<ApplicationViewOperation> *)&titlebarConfiguration);
  ptr = titlebarConfiguration.ptr_;
  if ( !titlebarConfiguration.ptr_ )
  {
    CanCastTo = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xAA8u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      -2147024882);
    return (unsigned int)CanCastTo;
  }
  HIDWORD(titlebarConfiguration.ptr_[10].__vftable) = 31;
  LODWORD(ptr[11].__vftable) = 23;
  LODWORD(ptr[17].__vftable) = 1;
  LODWORD(ptr[19].__vftable) = 0;
  *(IApplicationViewTitlebarConfiguration_vtbl **)((char *)&ptr[21].__vftable + 4) = 0LL;
  *(IApplicationViewTitlebarConfiguration_vtbl **)((char *)&ptr[22].__vftable + 4) = 0LL;
  *(IApplicationViewTitlebarConfiguration_vtbl **)((char *)&ptr[19].__vftable + 4) = 0LL;
  *(IApplicationViewTitlebarConfiguration_vtbl **)((char *)&ptr[20].__vftable + 4) = 0LL;
  BYTE4(ptr[23].__vftable) = 1;
  ptr[24].__vftable = 0LL;
  memset_0((void *)&dataUpdate, 0, sizeof(dataUpdate));
  ImmersiveApplicationLayout::InitAppViewData(&dataUpdate.newData, v4, v5);
  v6 = *(_OWORD *)&dataUpdate.newData.viewState;
  titlebarConfiguration.ptr_ = 0LL;
  v7 = *(_OWORD *)&dataUpdate.newData.fIsFullScreenMode;
  BYTE4(ptr[11].__vftable) = 1;
  *(_OWORD *)&ptr[12].__vftable = v6;
  *(_QWORD *)&v6 = *(_QWORD *)&dataUpdate.newData.allowedViewModes;
  *(_OWORD *)&ptr[14].__vftable = v7;
  ptr[16].__vftable = (IApplicationViewTitlebarConfiguration_vtbl *)v6;
  TabletModePositioner::CreateTitlebarConfiguration(&titlebarConfiguration.ptr_);
  v8 = titlebarConfiguration.ptr_;
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> *)&ptr[18],
    (IAppLayoutItem *)titlebarConfiguration.ptr_);
  *operation = 0LL;
  if ( InlineIsEqualGUID(&GUID_cc6192be_2002_4cd1_a603_e3b6795b4000, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *operation = ptr;
    ptr->AddRef(ptr);
    CanCastTo = 0;
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v9, v10) )
  {
    *operation = ptr;
    CanCastTo = 0;
LABEL_7:
    (*operation)->AddRef(*operation);
    goto LABEL_9;
  }
  CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                (Microsoft::WRL::FtmBase *)&ptr[1],
                v11,
                (Microsoft::WRL::FtmBase **)operation);
  if ( CanCastTo >= 0 )
    goto LABEL_7;
LABEL_9:
  if ( CanCastTo >= 0 )
    CanCastTo = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xABEu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      CanCastTo);
  if ( v8 )
    v8->Release(v8);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
  return (unsigned int)CanCastTo;
}
