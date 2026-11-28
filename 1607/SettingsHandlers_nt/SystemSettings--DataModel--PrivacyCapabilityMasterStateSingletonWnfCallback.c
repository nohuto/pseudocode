/*
 * XREFs of SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x1800E6050
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x1800E28CC (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E43B8 (-GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E47E4 (-GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *a4)
{
  char v5; // bl
  char GPDisabled; // al
  char *p_MasterValue; // [rsp+20h] [rbp-18h] BYREF
  char MasterValue; // [rsp+58h] [rbp+20h] BYREF

  if ( a4 )
  {
    v5 = *((_BYTE *)a4 + 184);
    GPDisabled = SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetGPDisabled(a4);
    if ( v5 != GPDisabled )
    {
      if ( GPDisabled )
      {
        MasterValue = 0;
      }
      else
      {
        MasterValue = 1;
        MasterValue = SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetMasterValue(a4);
      }
      p_MasterValue = &MasterValue;
      SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
        (RTL_SRWLOCK *)a4,
        &p_MasterValue);
    }
  }
  return 0LL;
}
