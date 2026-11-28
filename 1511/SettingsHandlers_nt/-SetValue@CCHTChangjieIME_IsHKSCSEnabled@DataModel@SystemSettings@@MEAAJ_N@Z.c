/*
 * XREFs of ?SetValue@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1801455D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::SetValue(CCHTIMEDataBase **this, char a2)
{
  return CCHTIMEDataBase::SetHKSCSEnabled(this[27], a2);
}
