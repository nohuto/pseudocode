/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016ACC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting *this,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 36);
  if ( (unsigned __int64)(a2 - 1) > 8 )
    LODWORD(a2) = 0;
  return CCHSPinyinIMEData::SetEUDPPositionIndex(v2, a2);
}
