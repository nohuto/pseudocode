/*
 * XREFs of SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x1800AE4D0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x1800AB384 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 *     ?GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800ACB6C (-GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800AD03C (-GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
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
      SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(
        (__int64)a4,
        &p_MasterValue);
    }
  }
  return 0LL;
}
