/*
 * XREFs of ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z @ 0x18029FD14
 * Callers:
 *     ?_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016EF1C (-_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z @ 0x1802A01DC (-ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z.c)
 *     ?_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z @ 0x1802A06D8 (-_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z.c)
 *     ?_GetDisplayOverrideBcp47Tag@CDisplayLanguageLocalData@@IEAAJHPEA_NPEAG@Z @ 0x1802A0918 (-_GetDisplayOverrideBcp47Tag@CDisplayLanguageLocalData@@IEAAJHPEA_NPEAG@Z.c)
 */

int __fastcall CDisplayLanguageLocalData::GetDisplayLanguageOverride(
        CDisplayLanguageLocalData *this,
        int *a2,
        bool *a3)
{
  int result; // eax
  int v7; // edx
  unsigned __int16 v8[88]; // [rsp+20h] [rbp-2D8h] BYREF
  unsigned __int16 v9[256]; // [rsp+D0h] [rbp-228h] BYREF

  *a2 = 0;
  *a3 = 0;
  result = CDisplayLanguageLocalData::_GetDisplayOverrideBcp47Tag(this, (int)a2, a3, v8);
  if ( result >= 0 && *a3 )
  {
    result = CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(this, v8, a2);
    if ( result == -2147023728 )
    {
      memset_0(v9, 0, sizeof(v9));
      result = CDisplayLanguageLocalData::ResolveTagFromSpecialCaseTable(v8, v7, v9);
      if ( result >= 0 )
        return CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(this, v9, a2);
    }
  }
  return result;
}
