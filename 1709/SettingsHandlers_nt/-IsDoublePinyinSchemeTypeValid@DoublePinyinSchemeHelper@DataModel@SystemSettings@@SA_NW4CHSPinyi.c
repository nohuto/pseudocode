/*
 * XREFs of ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x18013E7CC
 * Callers:
 *     ?DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800F9EFC (-DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Invoke@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180108F60 (-Invoke@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__.c)
 *     ?SetDoublePinyinSchemeDefaultType@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x18012FF7C (-SetDoublePinyinSchemeDefaultType@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x1801339C0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(unsigned int a1)
{
  return a1 <= 3 || a1 - 10 <= 9;
}
