/*
 * XREFs of ?SetValue@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::SetValue(
        CCHTIMEDataBase **this,
        char a2)
{
  return CCHTIMEDataBase::SetAssociatedPhraseEnabled(this[29], a2);
}
