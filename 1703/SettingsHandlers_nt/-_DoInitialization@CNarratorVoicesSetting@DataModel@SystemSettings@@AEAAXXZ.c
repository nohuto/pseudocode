/*
 * XREFs of ?_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007E370
 * Callers:
 *     ?GetPossibleValues@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007D490 (-GetPossibleValues@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007D8D0 (-GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007E020 (-SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?get_IsUpdating@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007FF80 (-get_IsUpdating@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_DoInitialization(
        SystemSettings::DataModel::CNarratorVoicesSetting *this)
{
  if ( !_InterlockedExchange((volatile __int32 *)this + 60, 1) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(*(void **)(*((_QWORD *)this + 10) + 16LL));
    (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorVoicesSetting *, SystemSettings::DataModel::CNarratorVoicesSetting *))(*(_QWORD *)this + 280LL))(
      this,
      this);
  }
}
