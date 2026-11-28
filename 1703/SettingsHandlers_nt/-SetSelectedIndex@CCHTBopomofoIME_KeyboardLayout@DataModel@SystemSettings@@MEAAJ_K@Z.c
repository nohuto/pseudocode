/*
 * XREFs of ?SetSelectedIndex@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout::SetSelectedIndex(
        SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout *this,
        unsigned int a2)
{
  return CCHTBopomofoIMEData::SetKeyboardLayout(*((_QWORD *)this + 36), a2);
}
