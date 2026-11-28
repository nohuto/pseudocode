/*
 * XREFs of ?SetValue@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::SetValue(CCHTIMEDataBase **this, char a2)
{
  return CCHTIMEDataBase::SetBeepFeedbackEnabled(this[29], a2);
}
