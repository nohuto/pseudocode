/*
 * XREFs of ?SetValue@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::SetValue(
        CCHSWubiIMEData **this,
        char a2)
{
  return CCHSWubiIMEData::SetRemainingCodeEnabled(this[29], a2);
}
