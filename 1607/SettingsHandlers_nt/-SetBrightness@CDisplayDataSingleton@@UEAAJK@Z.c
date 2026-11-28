/*
 * XREFs of ?SetBrightness@CDisplayDataSingleton@@UEAAJK@Z @ 0x1800C2A50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 */

__int64 __fastcall CDisplayDataSingleton::SetBrightness(CBacklightController **this, unsigned __int8 a2)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = 9;
  v6 = (unsigned int *)&v5;
  SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
    (__int64)this,
    &v6);
  return CBacklightController::SetBrightness(this[48], a2);
}
