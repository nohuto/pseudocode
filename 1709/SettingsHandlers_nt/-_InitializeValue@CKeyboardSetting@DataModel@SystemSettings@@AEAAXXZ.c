/*
 * XREFs of ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BD3A8
 * Callers:
 *     ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800BCD00 (-GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD5C0 (-get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD600 (-get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_GetValue@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800BD280 (-_GetValue@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(*((_QWORD *)this + 12) + 32LL);
  if ( v2 && (unsigned int)NlsCheckPolicy(v2, 256LL) == 1260 )
  {
    *((_WORD *)this + 108) = 1;
  }
  else
  {
    *((_BYTE *)this + 216) = 0;
    *((_BYTE *)this + 217) = SystemSettings::DataModel::CKeyboardSetting::_GetValue(this);
  }
  *((_BYTE *)this + 218) = 1;
}
