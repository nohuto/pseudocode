/*
 * XREFs of ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x1802A0010
 * Callers:
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012BF28 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@PEBG@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBQEBG@Z @ 0x180126314 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$char_traits@G@st.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x18013082C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x1801316C8 (-erase@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x18029D9A0 (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18029F370 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x18029F488 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?_Insert_n@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802A0A3C (-_Insert_n@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1802A1BFC (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDisplayLanguageLocalData::MakePrimaryLanguage(
        CDisplayLanguageLocalData *this,
        const unsigned __int16 *a2)
{
  int UserLanguageList; // ebx
  __int64 v4; // rax
  int v5; // r9d
  unsigned __int16 **v6; // rdx
  bool v8; // [rsp+30h] [rbp-88h] BYREF
  _WORD *v9; // [rsp+38h] [rbp-80h] BYREF
  __int64 v10; // [rsp+40h] [rbp-78h] BYREF
  __int128 v11; // [rsp+48h] [rbp-70h] BYREF
  __int64 v12; // [rsp+58h] [rbp-60h]
  __int64 v13; // [rsp+60h] [rbp-58h]
  unsigned __int16 *v14[4]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v15[4]; // [rsp+88h] [rbp-30h] BYREF

  v13 = -2LL;
  v9 = a2;
  v11 = 0LL;
  v12 = 0LL;
  UserLanguageList = GetUserLanguageList((__int64)&v11);
  if ( UserLanguageList >= 0 )
  {
    std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,unsigned short const *>(
      &v10,
      v11,
      *((__int64 *)&v11 + 1),
      &v9);
    if ( v10 == *((_QWORD *)&v11 + 1) )
    {
      UserLanguageList = -2147023728;
    }
    else
    {
      std::vector<std::wstring const>::erase((__int64)&v11, &v10, v10);
      try
      {
        v4 = std::wstring::wstring((__int64)v14, (__int64)a2);
        std::vector<std::wstring const>::_Insert_n((unsigned int)&v11, (unsigned int)&v10, v11, v5, v4);
        std::wstring::_Tidy(v14, 1, 0LL);
      }
      catch ( std::bad_alloc )
      {
        LODWORD(v9) = -2147024882;
        UserLanguageList = -2147024882;
      }
      if ( UserLanguageList >= 0 )
      {
        DelimitedStringFromItems<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
          (__int64)v14,
          (_QWORD *)v11,
          *((_QWORD **)&v11 + 1));
        v6 = v14;
        if ( v14[3] >= (unsigned __int16 *)8 )
          v6 = (unsigned __int16 **)v14[0];
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v15,
          (const WCHAR *)v6);
        UserLanguageList = SetUserLanguages(59LL, v15[0]);
        std::wstring::_Tidy(v14, 1, 0LL);
        if ( UserLanguageList >= 0 )
        {
          v8 = 0;
          if ( (int)CSelectedInputMethodsData::IsInputMethodOverrideSet(&v8) < 0 || !v8 )
            SetDefaultInputMethodAccordingToUserList();
        }
      }
    }
  }
  std::vector<std::wstring const>::_Tidy((void **)&v11);
  return (unsigned int)UserLanguageList;
}
