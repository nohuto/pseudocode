/*
 * XREFs of ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x1801FDA54
 * Callers:
 *     ?SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x1801FE0D8 (-SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ.c)
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x1801FEF24 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x180200E80 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x180019068 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1800DB298 (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18011D974 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1801FDC7C (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1801FDD74 (--1-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x1801FDDF0 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall DelimitedStringFromItems<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  char v6; // al
  _BYTE v8[8]; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v9[128]; // [rsp+38h] [rbp-F0h] BYREF
  _QWORD v10[13]; // [rsp+B8h] [rbp-70h] BYREF

  std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>(v8);
  v6 = 1;
  while ( a2 != a3 )
  {
    if ( a2[2] )
    {
      if ( !v6 )
        std::basic_ostream<unsigned short>::operator<<(v8);
      std::operator<<<unsigned short>((__int64)v8, a2);
      v6 = 0;
    }
    a2 += 4;
  }
  std::basic_stringbuf<unsigned short>::str((__int64)v9, a1);
  std::basic_ostringstream<unsigned short>::~basic_ostringstream<unsigned short>(v10);
  v10[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)v10);
  return a1;
}
