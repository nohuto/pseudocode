/*
 * XREFs of ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x18041CB3C
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x18041B1FC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x18041BC68 (-CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z.c)
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18041BF60 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18041E590 (-InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180025724 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180026B50 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18041CD00 (-CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfigurati.c)
 */

__int64 __fastcall TabletModePositioner::CreateAndInitApplicationViewOperation(Microsoft::WRL::FtmBase **operation)
{
  IApplicationViewTitlebarConfiguration *ptr; // rbx
  HRESULT v3; // edi
  IApplicationViewTitlebarConfiguration_vtbl *v4; // xmm0_8
  const _GUID *v5; // rcx
  const _GUID *v6; // r9
  const _GUID *v7; // rdx
  APPLICATION_VIEW_DATA_UPDATE dataUpdate; // [rsp+20h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+70h] [rbp+20h] BYREF

  *operation = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewOperation,>((Microsoft::WRL::ComPtr<ApplicationViewOperation> *)&titlebarConfiguration);
  ptr = titlebarConfiguration.ptr_;
  if ( titlebarConfiguration.ptr_ )
  {
    HIDWORD(titlebarConfiguration.ptr_[12].__vftable) = 127;
    LODWORD(ptr[13].__vftable) = 23;
    LODWORD(ptr[19].__vftable) = 1;
    LODWORD(ptr[21].__vftable) = 0;
    *(IApplicationViewTitlebarConfiguration_vtbl **)((char *)&ptr[23].__vftable + 4) = 0LL;
    *(IApplicationViewTitlebarConfiguration_vtbl **)((char *)&ptr[24].__vftable + 4) = 0LL;
    *(IApplicationViewTitlebarConfiguration_vtbl **)((char *)&ptr[21].__vftable + 4) = 0LL;
    *(IApplicationViewTitlebarConfiguration_vtbl **)((char *)&ptr[22].__vftable + 4) = 0LL;
    BYTE4(ptr[25].__vftable) = 1;
    ptr[26].__vftable = 0LL;
    memset_0((void *)&dataUpdate, 0, sizeof(dataUpdate));
    *(_QWORD *)&dataUpdate.newData.fIsFullScreenMode = 0LL;
    *(_OWORD *)&ptr[14].__vftable = 0LL;
    *(_QWORD *)&dataUpdate.newData.presentationMode = 0LL;
    dataUpdate.newData.allowedViewModes = AVMF_DEFAULT|AVMF_COMPACT_OVERLAY;
    v4 = *(IApplicationViewTitlebarConfiguration_vtbl **)&dataUpdate.newData.allowedViewModes;
    *(_OWORD *)&ptr[16].__vftable = *(unsigned __int64 *)&dataUpdate.newData.fIsFullScreenMode;
    BYTE4(ptr[13].__vftable) = 1;
    ptr[18].__vftable = v4;
    titlebarConfiguration.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&titlebarConfiguration);
    TabletModePositioner::CreateTitlebarConfiguration(&titlebarConfiguration.ptr_);
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&ptr[20],
      (IVirtualDesktopWindowMoveManager *)titlebarConfiguration.ptr_);
    *operation = 0LL;
    if ( InlineIsEqualGUID(&GUID_cc6192be_2002_4cd1_a603_e3b6795b4000, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *operation = (Microsoft::WRL::FtmBase *)ptr;
      ptr->AddRef(ptr);
    }
    else
    {
      if ( InlineIsEqualGUID(v5, v6) )
      {
        *operation = (Microsoft::WRL::FtmBase *)ptr;
      }
      else
      {
        v3 = -2147467262;
        if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)&ptr[1], v7, operation) >= 0 )
          v3 = 0;
        if ( v3 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0xA9Bu,
            "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            v3);
LABEL_14:
          Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&titlebarConfiguration);
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase> *)ptr);
          return (unsigned int)v3;
        }
      }
      (*operation)->AddRef(*operation);
    }
    v3 = 0;
    goto LABEL_14;
  }
  v3 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xA85u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    -2147024882);
  return (unsigned int)v3;
}
