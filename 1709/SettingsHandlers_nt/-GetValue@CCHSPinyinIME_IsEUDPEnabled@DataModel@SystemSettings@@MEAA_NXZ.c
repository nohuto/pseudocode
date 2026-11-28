/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180012370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 161LL);
}
