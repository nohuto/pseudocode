/*
 * XREFs of ?SetValue@CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled::SetValue(
        CCHSWubiIMEData **this,
        bool a2)
{
  return CCHSWubiIMEData::SetWubiAutoFinalizeAt5thKeyEnabled(this[31], a2);
}
