/*
 * XREFs of ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x18004B920
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___ @ 0x180013DBC (ShellPositionerHelpers--PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___ @ 0x180014670 (ShellPositionerHelpers--PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___ @ 0x180054404 (ShellPositionerHelpers--PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___.c)
 * Callees:
 *     ??$MakeAndInitialize@VShellPositionerProxy@@UIShellPositionerProxy@@AEAPEAUIShellPositionerManager@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellPositionerProxy@@AEAPEAUIShellPositionerManager@@AEAPEAUIApplicationView@@@Z @ 0x180043370 (--$MakeAndInitialize@VShellPositionerProxy@@UIShellPositionerProxy@@AEAPEAUIShellPositionerManag.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ShellPositionerManager::GetPositionerProxy(
        ShellPositionerManager *this,
        IApplicationView *view,
        IShellPositionerProxy **proxy)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IApplicationView *v7; // [rsp+30h] [rbp+8h] BYREF
  IShellPositionerManager *v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = view;
  v8 = (IShellPositionerManager *)((unsigned __int64)this & -(__int64)(this != (ShellPositionerManager *)88));
  v3 = Microsoft::WRL::Details::MakeAndInitialize<ShellPositionerProxy,IShellPositionerProxy,IShellPositionerManager * &,IApplicationView * &>(
         proxy,
         &v8,
         &v7);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x137u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v3);
  return v4;
}
