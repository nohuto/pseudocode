/*
 * XREFs of ?SetSelectedIndex@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016ADE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_InputMode::SetSelectedIndex(
        SystemSettings::DataModel::CCHTBopomofoIME_InputMode *this,
        int a2)
{
  return CCHTBopomofoIMEData::SetInputMode(*((_QWORD *)this + 36), a2);
}
