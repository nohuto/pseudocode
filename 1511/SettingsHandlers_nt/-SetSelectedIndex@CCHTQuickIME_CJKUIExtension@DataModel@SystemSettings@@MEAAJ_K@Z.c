/*
 * XREFs of ?SetSelectedIndex@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x1801453B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::SetSelectedIndex(
        SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *this,
        unsigned int a2)
{
  return CCHTIMEDataBase::SetCJKUIExtension(*((_DWORD **)this + 34), a2);
}
