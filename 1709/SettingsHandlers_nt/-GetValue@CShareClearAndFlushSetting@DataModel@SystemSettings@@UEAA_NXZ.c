/*
 * XREFs of ?GetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800B0A80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18005B2C0 (-GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x180076870 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800B0E24 (-IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::GetValue(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this)
{
  char v2; // bl

  v2 = 0;
  if ( !SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(this) )
  {
    byte_1803B8BA8 = SystemSettings::DataModel::CRegBoolSetting::GetValue(this);
    v2 = byte_1803B8BA8;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&SystemSettings::DataModel::g_ShareEnabledSingleton);
  }
  return v2;
}
