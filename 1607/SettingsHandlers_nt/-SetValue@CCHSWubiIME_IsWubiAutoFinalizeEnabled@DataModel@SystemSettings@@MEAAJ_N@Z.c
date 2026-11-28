/*
 * XREFs of ?SetValue@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::SetValue(
        CCHSWubiIMEData **this,
        char a2)
{
  return CCHSWubiIMEData::SetWubiAutoFinalizeEnabled(this[29], a2);
}
