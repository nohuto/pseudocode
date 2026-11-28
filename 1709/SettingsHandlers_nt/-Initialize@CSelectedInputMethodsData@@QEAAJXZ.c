/*
 * XREFs of ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801FFB20
 * Callers:
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BB440 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x1800BD980 (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800BDE60 (-UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18013CB68 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180067E40 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801FE9E4 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1801FFDD8 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::Initialize(CSelectedInputMethodsData *this)
{
  unsigned int v2; // ebx
  int UserLanguageList; // edi
  unsigned __int64 v4; // rbp
  __int64 v5; // rax
  const unsigned __int16 *v6; // rax
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]

  v2 = 0;
  if ( *(_BYTE *)this )
  {
    return (unsigned int)CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(
                           this,
                           (const unsigned __int16 *)this + 1);
  }
  else
  {
    v8 = 0LL;
    v9 = 0LL;
    UserLanguageList = GetUserLanguageList((__int64)&v8);
    if ( UserLanguageList >= 0 )
    {
      v4 = (__int64)(*((_QWORD *)&v8 + 1) - v8) >> 5;
      if ( v4 )
      {
        v5 = 0LL;
        do
        {
          v6 = (const unsigned __int16 *)(v8 + 32 * v5);
          if ( *((_QWORD *)v6 + 3) >= 8uLL )
            v6 = *(const unsigned __int16 **)v6;
          UserLanguageList = CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(this, v6);
          v5 = ++v2;
        }
        while ( v2 < v4 );
      }
    }
    std::vector<std::wstring const>::_Tidy((__int64)&v8);
  }
  return (unsigned int)UserLanguageList;
}
