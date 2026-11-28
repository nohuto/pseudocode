/*
 * XREFs of ?SetSelectedIndex@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::SetSelectedIndex(
        SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage *this,
        int a2)
{
  return CCHTBopomofoIMEData::SetOutputLanguage(*((_QWORD *)this + 36), a2);
}
