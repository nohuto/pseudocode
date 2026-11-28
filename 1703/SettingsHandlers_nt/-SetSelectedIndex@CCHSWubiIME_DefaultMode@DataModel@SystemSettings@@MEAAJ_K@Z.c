/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_DefaultMode::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_DefaultMode *this,
        unsigned int a2)
{
  return CCHSIMEDataBase::SetDefaultMode(*((_QWORD *)this + 36), a2);
}
