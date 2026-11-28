/*
 * XREFs of ?SetSelectedIndex@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode::SetSelectedIndex(
        SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode *this,
        unsigned int a2)
{
  return CCHTIMEDataBase::SetDefaultInputMode(*((_DWORD **)this + 36), a2);
}
