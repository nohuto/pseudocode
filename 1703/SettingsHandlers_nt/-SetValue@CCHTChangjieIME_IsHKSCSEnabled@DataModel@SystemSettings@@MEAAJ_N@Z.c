/*
 * XREFs of ?SetValue@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::SetValue(CCHTIMEDataBase **this, char a2)
{
  return CCHTIMEDataBase::SetHKSCSEnabled(this[29], a2);
}
