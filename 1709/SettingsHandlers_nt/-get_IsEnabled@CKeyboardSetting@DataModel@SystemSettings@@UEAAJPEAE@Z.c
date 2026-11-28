/*
 * XREFs of ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BD3A8 (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::get_IsEnabled(
        SystemSettings::DataModel::CKeyboardSetting *this,
        bool *a2)
{
  if ( !*((_BYTE *)this + 218) )
    SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(this);
  *a2 = *((_BYTE *)this + 216) == 0;
  return 0LL;
}
