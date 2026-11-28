/*
 * XREFs of ?CreateReverseAppToAppSwitchLayoutOperation@ScreenManagerHelpers@@YAJPEAUITabletModePositioner@@PEAUIApplicationView@@_NPEAPEAUIAppLayoutOperation@@@Z @ 0x1804607AC
 * Callers:
 *     ?GetAppViewCloseOverrideOperation@ScreenManager@@UEAAJPEAUIAppLayout@@PEAUIApplicationView@@_NPEAPEAUIAppLayoutOperation@@@Z @ 0x1804609A0 (-GetAppViewCloseOverrideOperation@ScreenManager@@UEAAJPEAUIAppLayout@@PEAUIApplicationView@@_NPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ScreenManagerHelpers::CreateReverseAppToAppSwitchLayoutOperation(
        ITabletModePositioner *positioner,
        IApplicationView *view,
        bool noMoveForeground,
        IAppLayoutOperation **operation)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppSwitchOperation> layoutOp; // [rsp+40h] [rbp+8h] BYREF

  layoutOp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
  v8 = positioner->InitLayoutOperation(
         positioner,
         &CLSID_AppSwitchOperation,
         &GUID_b3b709e2_bf68_4d75_b725_6b7d34fa01d3,
         (void **)&layoutOp);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = layoutOp.ptr_->ReverseAppToAppSwitch(layoutOp.ptr_, view, (REVERSE_APP_SWITCH_FLAGS)noMoveForeground);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v8 = layoutOp.ptr_->QueryInterface(layoutOp.ptr_, &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb, (void **)operation);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v9 = 0;
        goto LABEL_9;
      }
      v10 = 67;
    }
    else
    {
      v10 = 66;
    }
  }
  else
  {
    v10 = 65;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v10, "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp", v8);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
  return v9;
}
