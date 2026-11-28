/*
 * XREFs of ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1400071F0
 * Callers:
 *     sub_140007450 @ 0x140007450 (sub_140007450.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140027704 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 * Callees:
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140007330 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x1400073B4 (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140027FD8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x140056A80 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x140058F30 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall EasEngineGetPolicies(int a1, void *a2, unsigned int a3, unsigned int *a4, struct _tagEASPolicy **a5)
{
  unsigned int v8; // ebp
  char *v9; // rsi
  struct _tagEASPolicy **v10; // rbx
  bool v11; // zf
  unsigned int v12; // eax
  HKEY v13; // r12
  unsigned int BuiltInProvidersPolicies; // r14d
  unsigned int v15; // eax
  struct _tagEASPolicy *v17; // rax
  struct tagPROPVARIANT *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  struct _tagEASPolicy **v21; // [rsp+20h] [rbp-68h]
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v25; // [rsp+A8h] [rbp+20h] BYREF

  v25 = 0;
  hMem = 0LL;
  hKey = 0LL;
  v8 = 0;
  v9 = 0LL;
  if ( !a4 || (v10 = a5) == 0LL )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      322,
      L"Null Arg(s)",
      &pPassword);
    return 3221225485LL;
  }
  v11 = g_bInitialized == 0;
  *a4 = 0;
  *v10 = 0LL;
  if ( v11 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221684245LL,
      L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      330,
      L"Not initialized",
      &pPassword);
    return 3221684245LL;
  }
  v12 = _LockStore(a1, (void **)&hKey);
  v13 = hKey;
  BuiltInProvidersPolicies = v12;
  if ( v12 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v12,
      L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      336,
      L"_LockStore",
      &pPassword);
  }
  else if ( a1 || a2 )
  {
    v15 = _ReadPolicies(hKey, &v25, (struct _tagEASPolicy **)&hMem);
    BuiltInProvidersPolicies = v15;
    if ( v15 )
    {
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v15,
        L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        367,
        L"_ReadPolicies",
        &pPassword);
      v8 = v25;
      v9 = (char *)hMem;
    }
    else
    {
      v8 = v25;
      if ( v25 )
      {
        if ( a3 )
        {
          v9 = (char *)hMem;
          if ( ((a3 - 1) & 0xFFFFFFFC) == 0 && a3 != 2 )
          {
            BuiltInProvidersPolicies = _GetBuiltInProvidersPolicies(a3, v25, (struct _tagEASPolicy *)hMem, a4, v10);
            if ( BuiltInProvidersPolicies )
            {
              LODWORD(v21) = 397;
              DbgPrintfW(
                1u,
                L"(0x%08x) %ws:%u : %ws:%ws\n",
                BuiltInProvidersPolicies,
                L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
                v21,
                L"_GetBuiltInProvidersPolicies",
                &pPassword);
              goto LABEL_10;
            }
          }
        }
        else
        {
          v17 = (struct _tagEASPolicy *)hMem;
          *a4 = v25;
          v8 = 0;
          *v10 = v17;
        }
      }
      else
      {
        v9 = (char *)hMem;
      }
      BuiltInProvidersPolicies = 0;
    }
  }
  else
  {
    BuiltInProvidersPolicies = -1073741584;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225712LL,
      L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      343,
      L"pSID is NULL",
      &pPassword);
  }
LABEL_10:
  if ( v13 )
    RegCloseKey(v13);
  if ( v9 )
  {
    if ( v8 )
    {
      v18 = (struct tagPROPVARIANT *)(v9 + 8);
      do
      {
        _myVariantClear(v18);
        v18 = (struct tagPROPVARIANT *)(v19 + 32);
      }
      while ( v20 != 1 );
    }
    LocalFree(v9);
  }
  return BuiltInProvidersPolicies;
}
