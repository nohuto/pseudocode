/*
 * XREFs of ?EasEngineIsMDMEnforced@@YAJPEAH@Z @ 0x1804C9A58
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180279090 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1804C9DCC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z @ 0x1804C9FB4 (-_CheckForMDMEnforcement@@YAJPEAXPEAH@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x1804CA0A4 (-_LockStore@@YAJHPEAPEAX@Z.c)
 */

__int64 __fastcall EasEngineIsMDMEnforced(int *a1)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( a1 )
  {
    *a1 = 0;
    if ( g_bInitialized )
    {
      v2 = _LockStore((int)a1, (void **)&hKey);
      if ( v2 )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v2,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
          292,
          L"_LockStore",
          &pszPath);
      }
      else
      {
        v2 = _CheckForMDMEnforcement(hKey, a1);
        if ( v2 )
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v2,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            295,
            "_CheckForMDMEnforcement",
            &pszPath);
      }
      if ( hKey )
        RegCloseKey(hKey);
    }
    else
    {
      v2 = -1073283051;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221684245LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        286,
        L"Not initialized",
        &pszPath);
    }
  }
  else
  {
    v2 = -1073741811;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      278,
      "Null Arg",
      &pszPath);
  }
  return v2;
}
