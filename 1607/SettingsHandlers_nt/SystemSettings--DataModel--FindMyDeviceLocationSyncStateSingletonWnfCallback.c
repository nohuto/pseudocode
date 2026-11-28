/*
 * XREFs of SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback @ 0x18023B850
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x1800E28CC (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 */

__int64 __fastcall SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        RTL_SRWLOCK *a4)
{
  char *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+58h] [rbp+20h] BYREF

  if ( a4 )
  {
    v6 = 0;
    v5 = &v6;
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(a4, &v5);
  }
  return 0LL;
}
