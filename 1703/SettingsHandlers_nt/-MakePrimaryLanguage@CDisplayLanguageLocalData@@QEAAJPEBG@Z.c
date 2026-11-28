/*
 * XREFs of ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x180242BB0
 * Callers:
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180112A38 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180074208 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@PEBG@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBQEBG@Z @ 0x18010E69C (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$char_traits@G@st.c)
 *     ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x1801171B0 (-erase@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180240B80 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x180240C90 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x180240E94 (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 *     ?_Insert_n@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180243554 (-_Insert_n@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1802446FC (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayLanguageLocalData::MakePrimaryLanguage(CDisplayLanguageLocalData *this, void **a2)
{
  int UserLanguageList; // ebx
  unsigned __int16 **v4; // rdx
  bool v6; // [rsp+30h] [rbp-88h] BYREF
  void **v7; // [rsp+38h] [rbp-80h] BYREF
  __int64 v8; // [rsp+40h] [rbp-78h] BYREF
  __int128 v9; // [rsp+48h] [rbp-70h] BYREF
  __int64 v10; // [rsp+58h] [rbp-60h]
  __int64 v11; // [rsp+60h] [rbp-58h]
  unsigned __int16 *v12[4]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v13[4]; // [rsp+88h] [rbp-30h] BYREF

  v11 = -2LL;
  v7 = a2;
  v9 = 0LL;
  v10 = 0LL;
  UserLanguageList = GetUserLanguageList((__int64)&v9);
  if ( UserLanguageList >= 0 )
  {
    std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,unsigned short const *>(
      &v8,
      v9,
      *((__int64 *)&v9 + 1),
      (__int64 *)&v7);
    if ( v8 == *((_QWORD *)&v9 + 1) )
    {
      UserLanguageList = -2147023728;
    }
    else
    {
      std::vector<std::wstring const>::erase((__int64)&v9, &v8, v8);
      try
      {
        std::wstring::wstring((void **)v12, a2);
        std::vector<std::wstring const>::_Insert_n(&v9, &v8, v9);
        std::wstring::_Tidy((void **)v12, 1, 0LL);
      }
      catch ( std::bad_alloc )
      {
        LODWORD(v7) = -2147024882;
        UserLanguageList = -2147024882;
      }
      if ( UserLanguageList >= 0 )
      {
        DelimitedStringFromItems<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
          (__int64)v12,
          (_QWORD *)v9,
          *((_QWORD **)&v9 + 1));
        v4 = v12;
        if ( v12[3] >= (unsigned __int16 *)8 )
          v4 = (unsigned __int16 **)v12[0];
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v13,
          (const WCHAR *)v4);
        UserLanguageList = SetUserLanguages(59LL, v13[0]);
        std::wstring::_Tidy((void **)v12, 1, 0LL);
        if ( UserLanguageList >= 0 )
        {
          v6 = 0;
          if ( (int)CSelectedInputMethodsData::IsInputMethodOverrideSet(&v6) < 0 || !v6 )
            SetDefaultInputMethodAccordingToUserList();
        }
      }
    }
  }
  std::vector<std::wstring const>::_Tidy((__int64)&v9);
  return (unsigned int)UserLanguageList;
}
