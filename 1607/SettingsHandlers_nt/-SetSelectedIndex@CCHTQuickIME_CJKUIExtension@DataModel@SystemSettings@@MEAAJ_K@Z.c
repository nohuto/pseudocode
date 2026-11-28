/*
 * XREFs of ?SetSelectedIndex@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016AE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::SetSelectedIndex(
        SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *this,
        unsigned int a2)
{
  return CCHTIMEDataBase::SetCJKUIExtension(*((_DWORD **)this + 36), a2);
}
