/*
 * XREFs of ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x18029B7F8
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x18029B268 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x18029B644 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x18029B6E8 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x18029BBE4 (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x18029BC58 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall _ReadPolicies(HKEY hKey, unsigned int *a2, struct _tagEASPolicy **a3)
{
  DWORD v3; // r13d
  int v4; // r15d
  struct _tagEASPolicy *v5; // rsi
  unsigned int v6; // ebx
  LSTATUS v7; // eax
  SIZE_T v8; // rdx
  WCHAR *v9; // r14
  BYTE *v10; // r12
  LSTATUS v11; // eax
  int v12; // r15d
  unsigned int v14; // eax
  __int128 v15; // xmm0
  __int64 v16; // rax
  BYTE *pData; // xmm1_8
  LPDWORD lpcSubKeys; // [rsp+28h] [rbp-49h]
  LPDWORD lpcSubKeysa; // [rsp+28h] [rbp-49h]
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-9h] BYREF
  DWORD cValues; // [rsp+6Ch] [rbp-5h] BYREF
  DWORD cbMaxValueLen; // [rsp+70h] [rbp-1h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp+3h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+7h] BYREF
  DWORD Type; // [rsp+7Ch] [rbp+Bh] BYREF
  struct tagPROPVARIANT v26; // [rsp+80h] [rbp+Fh] BYREF
  unsigned int v30; // [rsp+F0h] [rbp+7Fh]

  v3 = 0;
  cValues = 0;
  v4 = 0;
  cbMaxValueNameLen = 0;
  v5 = 0LL;
  cbMaxValueLen = 0;
  v30 = 0;
  v26.vt = 0;
  *a2 = 0;
  *a3 = 0LL;
  if ( !hKey )
    goto LABEL_2;
  v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, &cbMaxValueNameLen, &cbMaxValueLen, 0LL, 0LL);
  v6 = v7;
  if ( v7 )
  {
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0xC0070000;
    LODWORD(lpcSubKeys) = 496;
    DbgPrintfW(
      1u,
      (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v6,
      L"ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"RegQueryInfoKey",
      &PreviousValue);
    goto LABEL_25;
  }
  if ( !cValues )
  {
LABEL_2:
    v6 = 0;
    goto LABEL_25;
  }
  v5 = (struct _tagEASPolicy *)LocalAlloc(0, 32LL * cValues);
  if ( !v5 )
  {
    v6 = -1073741801;
    LODWORD(lpcSubKeys) = 510;
    DbgPrintfW(
      1u,
      (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &PreviousValue);
    goto LABEL_25;
  }
  v8 = 2LL * ++cbMaxValueNameLen;
  v9 = (WCHAR *)LocalAlloc(0x40u, v8);
  if ( !v9 )
  {
    v6 = -1073741801;
    LODWORD(lpcSubKeys) = 519;
    DbgPrintfW(
      1u,
      (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &PreviousValue);
    goto LABEL_25;
  }
  v10 = (BYTE *)LocalAlloc(0x40u, cbMaxValueLen);
  if ( !v10 )
  {
    v6 = -1073741801;
    LODWORD(lpcSubKeys) = 527;
    DbgPrintfW(
      1u,
      (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &PreviousValue);
    goto LABEL_23;
  }
  if ( !cValues )
  {
LABEL_22:
    v6 = 0;
    *a2 = v4;
    *a3 = v5;
    v5 = 0LL;
    goto LABEL_23;
  }
  while ( 1 )
  {
    cchValueName = cbMaxValueNameLen;
    cbData = cbMaxValueLen;
    v26.vt = 0;
    v11 = RegEnumValueW(hKey, v3, v9, &cchValueName, 0LL, &Type, v10, &cbData);
    v6 = v11;
    if ( v11 )
      break;
    v9[cchValueName] = 0;
    v12 = _wtoi((const wchar_t *)v9);
    if ( v12 <= 0 )
    {
      LODWORD(lpcSubKeysa) = 560;
      DbgPrintfW(
        v6 + 1,
        (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221225485LL,
        L"ds\\security\\eas\\policyengine\\common.cpp",
        lpcSubKeysa,
        L"Invalid policy id",
        v9);
LABEL_20:
      v4 = v30;
      goto LABEL_21;
    }
    v14 = _RegValueToVariant(Type, cbData, v10, &v26);
    v6 = v14;
    if ( v14 == -1073282985 )
      goto LABEL_20;
    if ( v14 )
    {
      LODWORD(lpcSubKeysa) = 574;
      DbgPrintfW(
        1u,
        (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
        v14,
        L"ds\\security\\eas\\policyengine\\common.cpp",
        lpcSubKeysa,
        L"_RegValueToVariant",
        v9);
      v4 = v30;
      goto LABEL_23;
    }
    if ( v12 == 5 || v12 == 8 )
    {
      v26.vt = 11;
      if ( v26.lVal )
        v26.iVal = -1;
      else
        v26.iVal = 0;
    }
    v15 = *(_OWORD *)&v26.vt;
    v16 = 32LL * v30;
    pData = v26.bstrblobVal.pData;
    v26.vt = 0;
    *(_DWORD *)((char *)v5 + v16) = v12;
    v4 = v30 + 1;
    *(_OWORD *)((char *)v5 + v16 + 8) = v15;
    ++v30;
    *(_QWORD *)((char *)v5 + v16 + 24) = pData;
LABEL_21:
    if ( ++v3 >= cValues )
      goto LABEL_22;
  }
  if ( v11 > 0 )
    v6 = (unsigned __int16)v11 | 0xC0070000;
  LODWORD(lpcSubKeysa) = 552;
  DbgPrintfW(
    1u,
    (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
    v6,
    L"ds\\security\\eas\\policyengine\\common.cpp",
    lpcSubKeysa,
    L"RegEnumValue",
    &PreviousValue);
LABEL_23:
  LocalFree(v9);
  if ( v10 )
    LocalFree(v10);
LABEL_25:
  _myVariantClear(&v26);
  _FreePolicies(v4, v5);
  return v6;
}
