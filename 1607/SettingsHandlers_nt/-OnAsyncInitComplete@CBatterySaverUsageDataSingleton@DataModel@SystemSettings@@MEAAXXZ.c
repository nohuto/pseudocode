/*
 * XREFs of ?OnAsyncInitComplete@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18008D500
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::OnAsyncInitComplete(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  int v1; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v2; // [rsp+40h] [rbp+18h] BYREF

  v1 = 7;
  v2 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
    (__int64)this,
    &v2);
}
