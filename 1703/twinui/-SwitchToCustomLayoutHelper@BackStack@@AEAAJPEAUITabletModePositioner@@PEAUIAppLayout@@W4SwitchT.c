/*
 * XREFs of ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18041E210
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x1800720A0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___::Invoke @ 0x180072A70 (CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___--Invoke.c)
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180073230 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18041DDE8 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackStack::SwitchToCustomLayoutHelper(
        BackStack *this,
        ITabletModePositioner *tabletModePositioner,
        IAppLayout *appLayout,
        SwitchToCustomLayoutFlags flags,
        IAppLayoutOperation **operation)
{
  void **v5; // rsi
  HRESULT v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITabletModePositionerOperation> layoutOp; // [rsp+40h] [rbp+8h] BYREF

  v5 = (void **)operation;
  layoutOp.ptr_ = 0LL;
  *operation = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
  v9 = tabletModePositioner->InitLayoutOperation(
         tabletModePositioner,
         &CLSID_TabletModePositionerOperation,
         &GUID_ef9dff78_5b41_4081_a5aa_407c9421d1b6,
         (void **)&layoutOp);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = layoutOp.ptr_->SwitchToCustomLayout(layoutOp.ptr_, appLayout, (SwitchToCustomLayoutFlags)(flags | 1));
    v10 = v9;
    if ( v9 >= 0 )
    {
      v9 = layoutOp.ptr_->QueryInterface(layoutOp.ptr_, &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb, v5);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
        goto LABEL_9;
      }
      v11 = 517;
    }
    else
    {
      v11 = 516;
    }
  }
  else
  {
    v11 = 515;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    v9);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
  return v10;
}
