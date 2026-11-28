/*
 * XREFs of ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803E8280
 * Callers:
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803E89CC (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x1804AE608 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 */

__int64 __fastcall BackStack::EvictMostRecentlyActivatedAppHelper(
        BackStack *this,
        ITabletModePositioner *tabletModePositioner,
        IAppLayout *appLayout,
        IAppLayoutOperation **operation)
{
  HRESULT ApplicationViewsInActivationOrder; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  unsigned int v10; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppSwitchOperation> layoutOp; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> viewNewer; // [rsp+58h] [rbp+20h] BYREF

  layoutOp.ptr_ = (IAppSwitchOperation *)this;
  *operation = 0LL;
  viewNewer.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewNewer);
  ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                        appLayout,
                                        &viewNewer.ptr_,
                                        0LL);
  v8 = ApplicationViewsInActivationOrder;
  if ( ApplicationViewsInActivationOrder >= 0 )
  {
    layoutOp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
    v9 = tabletModePositioner->InitLayoutOperation(
           tabletModePositioner,
           &CLSID_AppSwitchOperation,
           &GUID_b3b709e2_bf68_4d75_b725_6b7d34fa01d3,
           (void **)&layoutOp);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v9 = layoutOp.ptr_->EvictApp(layoutOp.ptr_, viewNewer.ptr_, EAF_BACK);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v9 = layoutOp.ptr_->QueryInterface(
               layoutOp.ptr_,
               &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
               (void **)operation);
        v8 = v9;
        if ( v9 >= 0 )
        {
          v8 = 0;
          goto LABEL_11;
        }
        v10 = 500;
      }
      else
      {
        v10 = 499;
      }
    }
    else
    {
      v10 = 498;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      v9);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1EFu,
    "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    ApplicationViewsInActivationOrder);
LABEL_12:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewNewer);
  return v8;
}
