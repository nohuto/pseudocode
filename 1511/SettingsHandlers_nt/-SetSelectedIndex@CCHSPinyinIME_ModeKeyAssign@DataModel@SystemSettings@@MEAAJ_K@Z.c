/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x1801452E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign *this,
        unsigned int a2)
{
  return CCHSPinyinIMEData::SetModeKeyAssign(*((_QWORD *)this + 34), a2);
}
