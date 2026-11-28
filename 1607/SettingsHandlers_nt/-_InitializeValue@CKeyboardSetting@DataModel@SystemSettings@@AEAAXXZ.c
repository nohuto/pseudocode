/*
 * XREFs of ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800F2820
 * Callers:
 *     ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800F1EC0 (-GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F2880 (-get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F28C0 (-get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_GetValue@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800F2660 (-_GetValue@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(*((_QWORD *)this + 10) + 32LL);
  if ( v2 && (unsigned int)NlsCheckPolicy(v2, 256LL) == 1260 )
  {
    *((_WORD *)this + 100) = 1;
  }
  else
  {
    *((_BYTE *)this + 200) = 0;
    *((_BYTE *)this + 201) = SystemSettings::DataModel::CKeyboardSetting::_GetValue(this);
  }
  *((_BYTE *)this + 202) = 1;
}
