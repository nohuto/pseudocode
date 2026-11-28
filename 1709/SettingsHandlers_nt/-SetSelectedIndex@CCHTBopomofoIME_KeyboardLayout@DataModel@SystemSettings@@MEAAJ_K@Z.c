/*
 * XREFs of ?SetSelectedIndex@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x1801169E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout::SetSelectedIndex(
        SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout *this)
{
  return CCHTBopomofoIMEData::SetKeyboardLayout(*((_QWORD *)this + 38));
}
