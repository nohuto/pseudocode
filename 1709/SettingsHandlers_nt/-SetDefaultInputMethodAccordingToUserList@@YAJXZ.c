/*
 * XREFs of ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801FEB54
 * Callers:
 *     ?_MoveLanguageOnUserLanguageList@CLanguagesHubData@@AEAAJHH@Z @ 0x1800385CC (-_MoveLanguageOnUserLanguageList@CLanguagesHubData@@AEAAJHH@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1801FE460 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x180200E80 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180067E40 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006F6C8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801FE728 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801FE9E4 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SetDefaultInputMethodAccordingToUserList(void)
{
  signed int Error; // r15d
  unsigned int v1; // r13d
  __int64 v2; // rcx
  unsigned __int64 v3; // rdi
  __int64 *v4; // r14
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned __int64 v7; // r12
  const WCHAR *v8; // rbx
  const WCHAR *v9; // rsi
  __int64 v10; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v13; // [rsp+28h] [rbp-59h]
  HSTRING string; // [rsp+30h] [rbp-51h] BYREF
  __int128 v15; // [rsp+38h] [rbp-49h] BYREF
  __int64 v16; // [rsp+48h] [rbp-39h]
  __int128 v17; // [rsp+50h] [rbp-31h] BYREF
  __int64 v18; // [rsp+60h] [rbp-21h]
  __int64 v19; // [rsp+68h] [rbp-19h]
  _QWORD v20[4]; // [rsp+70h] [rbp-11h] BYREF
  _QWORD v21[4]; // [rsp+90h] [rbp+Fh] BYREF

  v19 = -2LL;
  Error = -2147467259;
  v17 = 0LL;
  v18 = 0LL;
  if ( (int)GetUserLanguageList((__int64)&v17) >= 0 )
  {
    v1 = 0;
    v2 = v17;
    v3 = (__int64)(*((_QWORD *)&v17 + 1) - v17) >> 5;
    if ( v3 )
    {
      do
      {
        if ( Error >= 0 )
          break;
        v15 = 0LL;
        v16 = 0LL;
        v4 = (__int64 *)(v2 + 32LL * v1);
        if ( (unsigned __int64)v4[3] < 8 )
          v5 = v2 + 32LL * v1;
        else
          v5 = *v4;
        if ( (int)GetInstalledInputMethodsList(v5, (__int64)&v15) >= 0 )
        {
          v6 = 0;
          v13 = 0;
          v7 = (__int64)(*((_QWORD *)&v15 + 1) - v15) >> 5;
          if ( v7 )
          {
            do
            {
              if ( Error >= 0 )
                break;
              string = 0LL;
              if ( (unsigned __int64)v4[3] < 8 )
                v8 = (const WCHAR *)v4;
              else
                v8 = (const WCHAR *)*v4;
              v9 = (const WCHAR *)(v15 + 32LL * v6);
              if ( *((_QWORD *)v9 + 3) >= 8uLL )
                v9 = *(const WCHAR **)v9;
              WindowsDeleteString(0LL);
              string = 0LL;
              Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v20, v8);
              v10 = v20[0];
              Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v21, v9);
              if ( (int)TransformInputMethodsForLanguage(v21[0], v10, &string) >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                if ( (unsigned int)SetDefaultLayoutOrTip(StringRawBuffer, 0LL) )
                  Error = 0;
                else
                  Error = ResultFromKnownLastError();
              }
              if ( string )
                WindowsDeleteString(string);
              v6 = v13 + 1;
              v13 = v6;
            }
            while ( v6 < v7 );
          }
        }
        std::vector<std::wstring const>::_Tidy((__int64)&v15);
        ++v1;
        v2 = v17;
      }
      while ( v1 < v3 );
    }
  }
  std::vector<std::wstring const>::_Tidy((__int64)&v17);
  return (unsigned int)Error;
}
