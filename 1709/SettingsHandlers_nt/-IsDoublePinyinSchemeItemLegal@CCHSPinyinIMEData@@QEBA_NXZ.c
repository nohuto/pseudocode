/*
 * XREFs of ?IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EBC0
 * Callers:
 *     ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180106CD0 (-HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@Sys_ea_180106CD0.c)
 * Callees:
 *     ?IsDoublePinyinSchemeNameLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EC04 (-IsDoublePinyinSchemeNameLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 *     ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EC54 (-IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 */

char __fastcall CCHSPinyinIMEData::IsDoublePinyinSchemeItemLegal(CCHSPinyinIMEData *this)
{
  char v1; // bl
  CCHSPinyinIMEData *v2; // r11

  v1 = 1;
  if ( (unsigned __int64)(*((_QWORD *)this + 39) - 1LL) > 0x1F )
    return 0;
  if ( !CCHSPinyinIMEData::IsDoublePinyinSchemeNameLegal(this)
    || !CCHSPinyinIMEData::IsDoublePinyinSchemeSchemeLegal(v2) )
  {
    return 0;
  }
  return v1;
}
