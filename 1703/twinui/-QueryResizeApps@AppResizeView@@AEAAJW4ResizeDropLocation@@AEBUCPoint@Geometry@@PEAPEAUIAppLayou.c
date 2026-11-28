/*
 * XREFs of ?QueryResizeApps@AppResizeView@@AEAAJW4ResizeDropLocation@@AEBUCPoint@Geometry@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18046C558
 * Callers:
 *     ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046BB68 (-CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x18046D1B8 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MapResizeDropLocationToResizeAction@AppResizeView@@AEAAJW4ResizeDropLocation@@PEAW4ResizeAction@@@Z @ 0x18046C374 (-MapResizeDropLocationToResizeAction@AppResizeView@@AEAAJW4ResizeDropLocation@@PEAW4ResizeAction.c)
 */

__int64 __fastcall AppResizeView::QueryResizeApps(
        AppResizeView *this,
        ResizeDropLocation location,
        const Geometry::CPoint *point,
        IAppLayoutOperation **operation)
{
  IUnknown *ptr; // rcx
  int Service; // eax
  unsigned int v9; // ebx
  ITabletModePositioner *v10; // rbx
  HRESULT v11; // eax
  AppResizeView *v12; // rcx
  unsigned int v13; // edx
  HRESULT v14; // eax
  ITabletModePositioner *v15; // rcx
  Microsoft::WRL::ComPtr<ITabletModePositioner> positioner; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  ResizeAction action; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppResizeOperation> appResizeOperation; // [rsp+78h] [rbp+38h] BYREF

  *operation = 0LL;
  ptr = this->_spunkSite.ptr_;
  positioner.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              ptr,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              (void **)&positioner.ptr_);
  v9 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x233u,
      "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      Service);
    goto LABEL_13;
  }
  appResizeOperation.ptr_ = 0LL;
  v10 = positioner.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appResizeOperation);
  v11 = v10->InitLayoutOperation(
          v10,
          &CLSID_AppResizeOperation,
          &GUID_83266822_9e63_4b62_a1b4_75b389df3388,
          (void **)&appResizeOperation.ptr_);
  v9 = v11;
  if ( v11 >= 0 )
  {
    v11 = AppResizeView::MapResizeDropLocationToResizeAction(v12, location, &action);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v11 = appResizeOperation.ptr_->ResizeApps(appResizeOperation.ptr_, action, point);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v14 = appResizeOperation.ptr_->QueryInterface(
                appResizeOperation.ptr_,
                &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
                (void **)operation);
        v9 = v14;
        if ( v14 < 0 )
          wil::details::in1diag3::Return_Hr(retaddr, 0x23Bu, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v14);
        goto LABEL_12;
      }
      v13 = 570;
    }
    else
    {
      v13 = 569;
    }
  }
  else
  {
    v13 = 566;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v13, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v11);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appResizeOperation);
LABEL_13:
  v15 = positioner.ptr_;
  if ( positioner.ptr_ )
  {
    positioner.ptr_ = 0LL;
    v15->Release(v15);
  }
  return v9;
}
