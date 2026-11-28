/*
 * XREFs of ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x18006D030
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___ @ 0x180023804 (ShellPositionerHelpers--PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___ @ 0x18002399C (ShellPositionerHelpers--PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___ @ 0x18007FA48 (ShellPositionerHelpers--PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VShellPositionerProxy@@UIShellPositionerProxy@@AEAPEAUIShellPositionerManager@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellPositionerProxy@@AEAPEAUIShellPositionerManager@@AEAPEAUIApplicationView@@@Z @ 0x18006BA58 (--$MakeAndInitialize@VShellPositionerProxy@@UIShellPositionerProxy@@AEAPEAUIShellPositionerManag.c)
 */

__int64 __fastcall ShellPositionerManager::GetPositionerProxy(
        ShellPositionerManager *this,
        IApplicationView *view,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **proxy)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IApplicationView *v7; // [rsp+30h] [rbp+8h] BYREF
  IShellPositionerManager *v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = view;
  v8 = (IShellPositionerManager *)((unsigned __int64)this & -(__int64)(this != (ShellPositionerManager *)64));
  v3 = Microsoft::WRL::Details::MakeAndInitialize<ShellPositionerProxy,IShellPositionerProxy,IShellPositionerManager * &,IApplicationView * &>(
         proxy,
         &v8,
         &v7);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x12Du,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v3);
  return v4;
}
