/*
 * XREFs of SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback @ 0x180206320
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_4aeef1e809659471406d39c58d5b0401_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_4aeef1e809659471406d39c58d5b0401_@@@Z @ 0x1800DCF48 (--$_Notify@V_lambda_4aeef1e809659471406d39c58d5b0401_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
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
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_4aeef1e809659471406d39c58d5b0401_>(a4, &v5);
  }
  return 0LL;
}
