/*
 * XREFs of _lambda_d442f791c96c6662f5636865fce14c85_::_helper_func_cdecl_ @ 0x180179A50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180269358 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?MigrateLockScreenInfo@LockTdlHelper@@SAJXZ @ 0x18026AC70 (-MigrateLockScreenInfo@LockTdlHelper@@SAJXZ.c)
 */

__int64 __fastcall lambda_d442f791c96c6662f5636865fce14c85_::_helper_func_cdecl_(char *a1)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a1 )
  {
    LockTdlHelper::MigrateLockScreenInfo();
    v2 = LockTdlHelper::Initialize((LockTdlHelper *)(a1 + 168));
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        43LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreensingleton.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    v6 = 1;
    v7 = &v6;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      a1,
      &v7);
  }
  return 1LL;
}
