/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C500
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEUDPEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801046B4 (-SetEUDPEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled::SetValue(CCHSPinyinIMEData **this, char a2)
{
  CCHSPinyinIMEData::SetEUDPEnabled(this[29], a2);
  return 0LL;
}
