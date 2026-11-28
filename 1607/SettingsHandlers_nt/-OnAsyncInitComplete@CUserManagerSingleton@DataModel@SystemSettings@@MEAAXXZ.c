/*
 * XREFs of ?OnAsyncInitComplete@CUserManagerSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1801F2530
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CUserManagerSingleton::OnAsyncInitComplete(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  int v1; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v2; // [rsp+40h] [rbp+18h] BYREF

  v1 = 1;
  v2 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)this,
    &v2);
}
