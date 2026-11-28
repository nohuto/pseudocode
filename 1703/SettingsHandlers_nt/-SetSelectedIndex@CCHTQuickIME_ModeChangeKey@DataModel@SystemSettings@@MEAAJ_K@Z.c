/*
 * XREFs of ?SetSelectedIndex@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::SetSelectedIndex(
        SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey *this,
        unsigned int a2)
{
  return CCHTIMEDataBase::SetModeChangeKey(*((_DWORD **)this + 36), a2);
}
