/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016AD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_DefaultMode::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_DefaultMode *this,
        unsigned int a2)
{
  return CCHSWubiIMEData::SetDefaultMode(*((_QWORD *)this + 36), a2);
}
