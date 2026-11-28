/*
 * XREFs of ?get_IsApplicable@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180086F10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180083CAC (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::get_IsApplicable(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 194)
    && (int)SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize((SystemSettings::DataModel::CSubsidyUnlockSetting *)((char *)this - 96)) < 0 )
  {
    *((_BYTE *)this + 192) = 0;
  }
  *a2 = *((_BYTE *)this + 192);
  return 0LL;
}
