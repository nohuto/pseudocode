/*
 * XREFs of ?NotifyPinEnrolled@PinEnrollmentDesktopSingletonProxy@DataModel@SystemSettings@@UEAAJXZ @ 0x1801F24E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

__int64 __fastcall SystemSettings::DataModel::PinEnrollmentDesktopSingletonProxy::NotifyPinEnrolled(
        SystemSettings::DataModel::PinEnrollmentDesktopSingletonProxy *this)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v3; // [rsp+40h] [rbp+18h] BYREF

  v2 = 4;
  v3 = (unsigned int *)&v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
    &v3);
  return 0LL;
}
