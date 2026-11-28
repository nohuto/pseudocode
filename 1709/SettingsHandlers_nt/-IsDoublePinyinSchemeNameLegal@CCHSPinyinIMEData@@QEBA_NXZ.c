/*
 * XREFs of ?IsDoublePinyinSchemeNameLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EC04
 * Callers:
 *     ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180106CD0 (-HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@Sys_ea_180106CD0.c)
 *     ?IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EBC0 (-IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CCHSPinyinIMEData::IsDoublePinyinSchemeNameLegal(CCHSPinyinIMEData *this)
{
  unsigned __int64 v1; // r10
  __int64 v2; // rdx
  _QWORD *v3; // r8
  unsigned __int64 i; // rcx
  _QWORD *v5; // r9

  v1 = *((_QWORD *)this + 39);
  v2 = 0LL;
  if ( v1 )
  {
    v3 = (_QWORD *)((char *)this + 296);
    while ( 2 )
    {
      for ( i = 0LL; i < 9; ++i )
      {
        if ( v3[3] < 8uLL )
          v5 = v3;
        else
          v5 = (_QWORD *)*v3;
        if ( *((_WORD *)v5 + v2) == asc_18031FF58[i] )
          return 0;
      }
      if ( ++v2 < v1 )
        continue;
      break;
    }
  }
  return 1;
}
