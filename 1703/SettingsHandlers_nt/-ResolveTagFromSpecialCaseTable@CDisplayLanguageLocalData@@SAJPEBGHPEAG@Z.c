/*
 * XREFs of ?ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z @ 0x180242D68
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016778C (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 *     ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z @ 0x1802428D0 (-GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CDisplayLanguageLocalData::ResolveTagFromSpecialCaseTable(
        WCHAR *a1,
        __int64 a2,
        unsigned __int16 *a3)
{
  int v5; // edi
  int v6; // ebx
  LPCWCH *v7; // rsi
  const wchar_t *v9; // [rsp+30h] [rbp-28h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-20h]

  v9 = L"quc-Latn";
  *(_QWORD *)&v10[0] = L"qut-GT";
  v5 = StringCchCopyW(a3, 0x100uLL, (size_t *)&pszDefault);
  if ( v5 >= 0 )
  {
    v6 = 0;
    v7 = (LPCWCH *)&v9;
    while ( CompareStringOrdinal(*v7, -1, a1, -1, 1) != 2 )
    {
      ++v6;
      v7 += 2;
      if ( v6 )
        goto LABEL_7;
    }
    v5 = StringCchCopyW(a3, 0x100uLL, *(size_t **)&v10[v6]);
LABEL_7:
    if ( v5 >= 0 && v6 == 1 )
      return (unsigned int)StringCchCopyW(a3, 0x100uLL, (size_t *)a1);
  }
  return (unsigned int)v5;
}
