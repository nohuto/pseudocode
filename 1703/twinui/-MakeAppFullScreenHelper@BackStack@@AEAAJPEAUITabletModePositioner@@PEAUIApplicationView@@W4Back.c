/*
 * XREFs of ?MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18041DD04
 * Callers:
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z @ 0x18041DC5C (-MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplication.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18041DDE8 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackStack::MakeAppFullScreenHelper(
        BackStack *this,
        ITabletModePositioner *tabletModePositioner,
        IApplicationView *view,
        BackOperationFlags operation,
        IAppLayoutOperation **tabletModePositioner_0)
{
  void **v5; // rdi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IBackOperation> layoutOp; // [rsp+40h] [rbp+8h] BYREF

  v5 = (void **)tabletModePositioner_0;
  layoutOp.ptr_ = 0LL;
  *tabletModePositioner_0 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
  v8 = tabletModePositioner->InitLayoutOperation(
         tabletModePositioner,
         &CLSID_BackOperation,
         &GUID_d59c14a7_71c6_488b_abea_b37fed59db6c,
         (void **)&layoutOp);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = layoutOp.ptr_->SwitchBack(layoutOp.ptr_, view, SuppressPotential);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v8 = layoutOp.ptr_->QueryInterface(layoutOp.ptr_, &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb, v5);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v9 = 0;
        goto LABEL_9;
      }
      v10 = 482;
    }
    else
    {
      v10 = 481;
    }
  }
  else
  {
    v10 = 480;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    v8);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
  return v9;
}
