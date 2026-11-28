/*
 * XREFs of ?SetValue@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::SetValue(
        CCHTIMEDataBase **this,
        char a2)
{
  return CCHTIMEDataBase::SetBeepFeedbackEnabled(this[29], a2);
}
