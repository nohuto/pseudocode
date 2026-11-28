/*
 * XREFs of ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x1804AE608
 * Callers:
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803E8280 (-EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x1803E83B4 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803E89CC (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x1804AE44C (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 */

__int64 __fastcall TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
        IAppLayout *layout,
        IApplicationView **recent,
        IApplicationView **older)
{
  HRESULT ApplicationViewsFromLayout; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  IApplicationView *ptr; // rsi
  IApplicationView *v10; // rdi
  IApplicationView *v11; // rax
  unsigned __int64 view2TimeStamp; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+28h]
  unsigned __int64 view1TimeStamp; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view2; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view1; // [rsp+78h] [rbp+48h] BYREF

  *recent = 0LL;
  if ( older )
    *older = 0LL;
  view1.ptr_ = 0LL;
  view2.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
  ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                 layout,
                                 (unsigned int *)&view1TimeStamp,
                                 &view1.ptr_,
                                 &view2.ptr_);
  v7 = ApplicationViewsFromLayout;
  if ( ApplicationViewsFromLayout < 0 )
  {
    v8 = 93;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\common\\tabletmodepositionerhelpers.cpp",
      ApplicationViewsFromLayout);
    goto LABEL_17;
  }
  ptr = view1.ptr_;
  if ( (_DWORD)view1TimeStamp == 2 )
  {
    ApplicationViewsFromLayout = view1.ptr_->GetLastActivationTimestamp(view1.ptr_, &view1TimeStamp);
    v7 = ApplicationViewsFromLayout;
    if ( ApplicationViewsFromLayout < 0 )
    {
      v8 = 99;
      goto LABEL_10;
    }
    v10 = view2.ptr_;
    ApplicationViewsFromLayout = view2.ptr_->GetLastActivationTimestamp(view2.ptr_, &view2TimeStamp);
    v7 = ApplicationViewsFromLayout;
    if ( ApplicationViewsFromLayout < 0 )
    {
      v8 = 100;
      goto LABEL_10;
    }
    if ( view2TimeStamp > view1TimeStamp )
    {
      v11 = ptr;
      ptr = v10;
      v10 = v11;
      view2.ptr_ = v11;
    }
  }
  else
  {
    v10 = view2.ptr_;
  }
  view1.ptr_ = 0LL;
  *recent = ptr;
  if ( older )
  {
    view2.ptr_ = 0LL;
    *older = v10;
  }
  v7 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
  return v7;
}
