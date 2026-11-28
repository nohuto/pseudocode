/*
 * XREFs of ?_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z @ 0x18022EB78
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180148758 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 *     ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z @ 0x18022E1B0 (-GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(
        CDisplayLanguageLocalData *this,
        const WCHAR *a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx
  unsigned int v7; // edi

  *a3 = 0;
  v4 = 0;
  v7 = -2147023728;
  while ( v4 < (unsigned __int64)((*((_QWORD *)this + 1) - *(_QWORD *)this) / 694LL) )
  {
    if ( CompareStringOrdinal(a2, -1, (LPCWCH)(*(_QWORD *)this + 694LL * v4 + 512), -1, 1) == 2 )
    {
      *a3 = v4;
      return 0;
    }
    ++v4;
  }
  return v7;
}
