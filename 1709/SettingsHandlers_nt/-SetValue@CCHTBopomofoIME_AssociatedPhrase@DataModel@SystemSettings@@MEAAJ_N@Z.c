/*
 * XREFs of ?SetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::SetValue(
        CCHTBopomofoIMEData **this,
        bool a2)
{
  return CCHTBopomofoIMEData::SetPromptAssociatedPhrases(this[32], a2);
}
