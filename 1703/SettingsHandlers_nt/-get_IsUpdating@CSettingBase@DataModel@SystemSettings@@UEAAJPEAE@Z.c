/*
 * XREFs of ?get_IsUpdating@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006FD00
 * Callers:
 *     ?get_IsUpdating@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007FF50 (-get_IsUpdating@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007FF80 (-get_IsUpdating@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180081440 (-get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_IsUpdating(
        SystemSettings::DataModel::CSettingBase *this,
        unsigned __int8 *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 145) = 1;
  if ( (*(unsigned int (**)(void))(v2 + 176))() == -2147483638 )
    *((_BYTE *)this + 144) = 1;
  *a2 = *((_BYTE *)this + 144);
  return 0LL;
}
