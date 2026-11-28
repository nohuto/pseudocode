/*
 * XREFs of ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x18022ACB8
 * Callers:
 *     ?SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x18022B8BC (-SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ.c)
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x18022CA38 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x18022E4AC (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18022AAE0 (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18022AED8 (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x18022B45C (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x18022B5EC (--_D-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18022C61C (-str@-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DelimitedStringFromItems<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  char v4; // al
  _QWORD *i; // rbx
  _BYTE v7[248]; // [rsp+30h] [rbp-F8h] BYREF

  std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>(v7);
  v4 = 1;
  for ( i = a2; i != a3; i += 4 )
  {
    if ( i[2] )
    {
      if ( !v4 )
        std::basic_ostream<unsigned short>::operator<<(v7);
      std::operator<<<unsigned short>((__int64)v7, i);
      v4 = 0;
    }
  }
  std::basic_ostringstream<unsigned short>::str(v7, a1);
  std::basic_ostringstream<unsigned short>::`vbase destructor'(v7);
  return a1;
}
