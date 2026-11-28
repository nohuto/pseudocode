/*
 * XREFs of ?GetValue@CExpressiveInputToggleSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800BCCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CExpressiveInputToggleSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BD350 (-_InitializeValue@CExpressiveInputToggleSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CExpressiveInputToggleSetting::GetValue(
        SystemSettings::DataModel::CExpressiveInputToggleSetting *this)
{
  if ( !*((_BYTE *)this + 249) )
    SystemSettings::DataModel::CExpressiveInputToggleSetting::_InitializeValue(this);
  return *((_BYTE *)this + 248);
}
