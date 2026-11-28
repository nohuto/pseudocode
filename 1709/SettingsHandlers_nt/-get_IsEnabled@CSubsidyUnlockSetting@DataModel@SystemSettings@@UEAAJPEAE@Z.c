/*
 * XREFs of ?get_IsEnabled@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A2F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A13E0 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::get_IsEnabled(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 226)
    && (int)SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize((SystemSettings::DataModel::CSubsidyUnlockSetting *)((char *)this - 96)) < 0 )
  {
    *((_BYTE *)this + 225) = 0;
  }
  *a2 = *((_BYTE *)this + 225);
  return 0LL;
}
