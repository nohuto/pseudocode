/*
 * XREFs of ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x1801BD074
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1801BC2B4 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801BD004 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

PWSTR __fastcall _GetNextParam(const wchar_t *pszSrc, wchar_t **nextParameter)
{
  const wchar_t *v2; // r8
  PWSTR v3; // r15
  wchar_t v4; // r14
  const wchar_t *v5; // rdi
  PWSTR v6; // rax
  PWSTR v7; // rsi
  PWSTR v8; // rax
  PWSTR v9; // rbx
  unsigned __int64 v10; // r8
  wchar_t v11; // bx
  wchar_t ***v12; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v13; // rcx
  wchar_t *pszStringData; // rdx
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+20h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > nextParameterString; // [rsp+30h] [rbp-30h] BYREF
  wil::details::ScopeExitFn<<lambda_becddcd4610f0ac622470542fef5c361> > scopeExit; // [rsp+48h] [rbp-18h] BYREF
  wchar_t **v19; // [rsp+98h] [rbp+38h] BYREF

  v19 = nextParameter;
  exitFunctor.__this = (SttExperienceManager *const)&v19;
  memset(&nextParameterString, 0, sizeof(nextParameterString));
  exitFunctor.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)&nextParameterString;
  wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
    (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&scopeExit,
    &exitFunctor);
  v3 = 0LL;
  while ( *v2 == 32 )
    ++v2;
  v4 = *v2;
  if ( *v2 )
  {
    v5 = v2 + 1;
    if ( v4 != 34 )
      v5 = v2;
    while ( 1 )
    {
      v6 = StrChrW(v5, 0x22u);
      v7 = v6;
      if ( v4 == 34 )
      {
        if ( !v6 )
          break;
      }
      else
      {
        v8 = StrChrW(v5, 0x20u);
        v9 = v8;
        if ( v8 )
        {
          if ( !v7 || v8 < v7 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &nextParameterString,
              v5,
              (unsigned int)(v8 - v5));
            v3 = v9;
            break;
          }
        }
        else if ( !v7 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( v5[v10] );
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &nextParameterString,
            v5,
            v10);
          break;
        }
      }
      v11 = v7[1];
      if ( v11 == 34 )
        ++v7;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        &nextParameterString,
        v5,
        (unsigned int)(v7 - v5));
      v5 = v7 + 1;
      if ( v11 != 34 )
      {
        v3 = v7 + 1;
        break;
      }
    }
  }
  if ( scopeExit.m_shouldRun )
  {
    v12 = scopeExit.m_exitFunctor.nextParameter;
    if ( *scopeExit.m_exitFunctor.nextParameter )
    {
      v13 = scopeExit.m_exitFunctor.nextParameterString;
      pszStringData = scopeExit.m_exitFunctor.nextParameterString->_pszStringData;
      scopeExit.m_exitFunctor.nextParameterString->_pszStringData = 0LL;
      v13->_cchStringDataCapacity = 0LL;
      v13->_cchStringData = 0LL;
      **v12 = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&nextParameterString);
  return v3;
}
