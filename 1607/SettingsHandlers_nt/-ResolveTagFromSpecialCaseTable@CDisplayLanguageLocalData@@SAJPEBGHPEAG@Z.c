/*
 * XREFs of ?ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z @ 0x1802A01DC
 * Callers:
 *     ?_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG@Z @ 0x18016FD0C (-_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG.c)
 *     ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z @ 0x18029FD14 (-GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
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
  v5 = StringCchCopyW(a3, 0x100uLL, (size_t *)&PreviousValue);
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
