/*
 * XREFs of ?get_IsUpdating@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800696F0
 * Callers:
 *     ?get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007B350 (-get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007B380 (-get_IsUpdating@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007DEE0 (-get_IsUpdating@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180080230 (-get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_IsUpdating(
        SystemSettings::DataModel::CSettingBase *this,
        unsigned __int8 *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *a2 = 0;
    *((_BYTE *)this + 161) = 1;
    if ( (*(unsigned int (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)this + 176LL))(this) == -2147483638 )
      *((_BYTE *)this + 160) = 1;
    *a2 = *((_BYTE *)this + 160);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2A9,
                           (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           v4);
  }
  return result;
}
