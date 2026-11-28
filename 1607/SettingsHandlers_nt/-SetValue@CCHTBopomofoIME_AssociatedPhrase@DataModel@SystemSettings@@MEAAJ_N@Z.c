/*
 * XREFs of ?SetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::SetValue(
        CCHTBopomofoIMEData **this,
        unsigned __int8 a2)
{
  return CCHTBopomofoIMEData::SetPromptAssociatedPhrases(this[30], a2);
}
