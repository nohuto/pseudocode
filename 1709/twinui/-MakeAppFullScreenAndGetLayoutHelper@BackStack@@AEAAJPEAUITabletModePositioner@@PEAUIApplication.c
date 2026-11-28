/*
 * XREFs of ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z @ 0x1803E8840
 * Callers:
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x1803E83B4 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803E88E8 (-MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4Back.c)
 */

__int64 __fastcall BackStack::MakeAppFullScreenAndGetLayoutHelper(
        BackStack *this,
        ITabletModePositioner *tabletModePositioner,
        IApplicationView *view,
        BackOperationFlags layout,
        IAppLayout **tabletModePositioner_0)
{
  IAppLayout **v5; // rsi
  BackStack *v8; // rcx
  BackOperationFlags v9; // r9d
  HRESULT AppFullScreenHelper; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppLayoutOperation> layoutOp; // [rsp+40h] [rbp+8h] BYREF

  v5 = tabletModePositioner_0;
  layoutOp.ptr_ = 0LL;
  *tabletModePositioner_0 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
  AppFullScreenHelper = BackStack::MakeAppFullScreenHelper(v8, tabletModePositioner, view, v9, &layoutOp.ptr_);
  v11 = AppFullScreenHelper;
  if ( AppFullScreenHelper >= 0 )
  {
    AppFullScreenHelper = layoutOp.ptr_->GetNewAppLayout(layoutOp.ptr_, v5);
    v11 = AppFullScreenHelper;
    if ( AppFullScreenHelper >= 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v12 = 466;
  }
  else
  {
    v12 = 465;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    AppFullScreenHelper);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
  return v11;
}
