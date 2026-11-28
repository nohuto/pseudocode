/*
 * XREFs of ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B530C
 * Callers:
 *     ?GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800B1398 (-GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B1590 (-GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 *     ?GetValue@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800B1C40 (-GetValue@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?get_IsApplicable@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B6E70 (-get_IsApplicable@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B7000 (-get_IsEnabled@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5804 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_InitPossibleValues(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 243) )
  {
    *((_BYTE *)this + 243) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
      *((char **)this + 32),
      (__int64)this);
    result = SystemSettings::DataModel::CAccessPointListSetting::_RefreshApnProperties(this);
    if ( (int)result < 0 )
      *((_WORD *)this + 120) = 256;
  }
  return result;
}
