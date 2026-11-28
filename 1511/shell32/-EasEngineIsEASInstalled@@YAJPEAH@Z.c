/*
 * XREFs of ?EasEngineIsEASInstalled@@YAJPEAH@Z @ 0x18058A840
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18030E380 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x18058ABC4 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_CheckForControlledUsers@@YAJPEAXPEAH@Z @ 0x18058AC74 (-_CheckForControlledUsers@@YAJPEAXPEAH@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x18058AE80 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x18058AEBC (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z @ 0x18058AF90 (-_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x18058B12C (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall EasEngineIsEASInstalled(int *a1)
{
  unsigned int v1; // esi
  struct _tagEASPolicy *v2; // r14
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int *v7; // [rsp+20h] [rbp-40h]
  _DWORD v8[8]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+90h] [rbp+30h] BYREF
  struct _tagEASPolicy *v10; // [rsp+98h] [rbp+38h] BYREF
  int v11; // [rsp+A0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  v1 = 0;
  v2 = 0LL;
  hKey = 0LL;
  v9 = 0;
  v10 = 0LL;
  if ( !a1 )
  {
    v4 = -1073741811;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      197,
      "Null Arg",
      &pvParam);
    goto LABEL_29;
  }
  *a1 = 0;
  if ( !g_bInitialized )
  {
    v4 = -1073283051;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221684245LL,
      L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      205,
      L"Not initialized",
      &pvParam);
    goto LABEL_29;
  }
  v4 = _LockStore((int)a1, (void **)&hKey);
  if ( v4 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v4,
      L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      211,
      L"_LockStore",
      &pvParam);
    goto LABEL_27;
  }
  v4 = _CheckForControlledUsers(hKey, a1);
  if ( v4 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v4,
      L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      215,
      L"_CheckForControlledUsers",
      &pvParam);
    goto LABEL_27;
  }
  if ( *a1 )
    goto LABEL_26;
  v5 = _ReadPolicies(hKey, &v9, &v10);
  v4 = v5;
  if ( v5 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v5,
      L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      228,
      L"_ReadPolicies",
      &pvParam);
    v1 = v9;
    v2 = v10;
    goto LABEL_27;
  }
  v1 = v9;
  v2 = v10;
  if ( !v9 )
    goto LABEL_26;
  v4 = _ParsePolicies(v9, v10, (struct _tagPasswordPolicies *)v8, &v9, (unsigned int *)&v10, &v11);
  if ( !v4 )
  {
    if ( v8[4] == 1 || v8[0] || v8[2] || v8[3] || v8[1] || v9 || (_DWORD)v10 || v11 == 1 )
      *a1 = 1;
LABEL_26:
    v4 = 0;
    goto LABEL_27;
  }
  LODWORD(v7) = 241;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v4,
    L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
    v7,
    "_ParsePolicies",
    &pvParam);
LABEL_27:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_29:
  _FreePolicies(v1, v2);
  return v4;
}
