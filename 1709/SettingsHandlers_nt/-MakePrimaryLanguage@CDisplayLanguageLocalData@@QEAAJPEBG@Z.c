/*
 * XREFs of ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x180200E80
 * Callers:
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180124E28 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180067E40 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@PEBG@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBQEBG@Z @ 0x180120950 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$char_traits@G@st.c)
 *     ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x18012988C (-erase@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x1801FDA54 (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801FE9E4 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801FEB54 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1801FFBDC (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 *     ?_Insert_n@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180201804 (-_Insert_n@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayLanguageLocalData::MakePrimaryLanguage(CDisplayLanguageLocalData *this, void **a2)
{
  int UserLanguageList; // ebx
  unsigned __int16 **v4; // rdx
  unsigned int v5; // edx
  bool v7; // [rsp+30h] [rbp-88h] BYREF
  void **v8; // [rsp+38h] [rbp-80h] BYREF
  __int64 v9; // [rsp+40h] [rbp-78h] BYREF
  __int128 v10; // [rsp+48h] [rbp-70h] BYREF
  __int64 v11; // [rsp+58h] [rbp-60h]
  __int64 v12; // [rsp+60h] [rbp-58h]
  unsigned __int16 *v13[4]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v14[4]; // [rsp+88h] [rbp-30h] BYREF

  v12 = -2LL;
  v8 = a2;
  v10 = 0LL;
  v11 = 0LL;
  UserLanguageList = GetUserLanguageList((__int64)&v10);
  if ( UserLanguageList >= 0 )
  {
    std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,unsigned short const *>(
      &v9,
      v10,
      *((__int64 *)&v10 + 1),
      (__int64 *)&v8);
    if ( v9 == *((_QWORD *)&v10 + 1) )
    {
      UserLanguageList = -2147023728;
    }
    else
    {
      std::vector<std::wstring const>::erase((__int64)&v10, &v9, v9);
      try
      {
        std::wstring::wstring((void **)v13, a2);
        std::vector<std::wstring const>::_Insert_n(&v10, &v9, v10);
        std::wstring::_Tidy((void **)v13, 1, 0LL);
      }
      catch ( std::bad_alloc )
      {
        LODWORD(v8) = -2147024882;
        UserLanguageList = -2147024882;
      }
      if ( UserLanguageList >= 0 )
      {
        DelimitedStringFromItems<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
          v13,
          (_QWORD *)v10,
          *((_QWORD **)&v10 + 1));
        v4 = v13;
        if ( v13[3] >= (unsigned __int16 *)8 )
          v4 = (unsigned __int16 **)v13[0];
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v14,
          (const WCHAR *)v4);
        UserLanguageList = SetUserLanguages(59LL, v14[0]);
        std::wstring::_Tidy((void **)v13, 1, 0LL);
        if ( UserLanguageList >= 0 )
        {
          v7 = 0;
          if ( (int)CSelectedInputMethodsData::IsInputMethodOverrideSet(&v7, v5) < 0 || !v7 )
            SetDefaultInputMethodAccordingToUserList();
        }
      }
    }
  }
  std::vector<std::wstring const>::_Tidy((__int64)&v10);
  return (unsigned int)UserLanguageList;
}
