/*
 * XREFs of _lambda_37f21b6b8a05bd0bca9495c46b2f405d_::_lambda_invoker_cdecl_ @ 0x1801A5800
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x1802D572C (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?MigrateLockScreenInfo@LockTdlHelper@@SAJXZ @ 0x1802D70A0 (-MigrateLockScreenInfo@LockTdlHelper@@SAJXZ.c)
 */

__int64 __fastcall lambda_37f21b6b8a05bd0bca9495c46b2f405d_::_lambda_invoker_cdecl_(char *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( !a1 )
    return 1;
  LockTdlHelper::MigrateLockScreenInfo();
  v2 = LockTdlHelper::Initialize((LockTdlHelper *)(a1 + 168));
  v3 = v2;
  if ( v2 >= 0 )
  {
    v6 = 1;
    v7 = (unsigned int *)&v6;
    SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
      (__int64)a1,
      &v7);
    return 1;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreensingleton.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
