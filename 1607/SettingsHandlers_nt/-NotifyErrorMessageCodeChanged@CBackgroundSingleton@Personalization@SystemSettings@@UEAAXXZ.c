/*
 * XREFs of ?NotifyErrorMessageCodeChanged@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXXZ @ 0x1801A0890
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::NotifyErrorMessageCodeChanged(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = 4;
  v2 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
    (__int64)this - 168,
    &v2);
}
