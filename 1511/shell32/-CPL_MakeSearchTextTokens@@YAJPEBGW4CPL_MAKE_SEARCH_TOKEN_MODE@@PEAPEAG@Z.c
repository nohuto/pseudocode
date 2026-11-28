/*
 * XREFs of ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1802D35DC
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180141164 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1802D3974 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x1803B53B0 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180432834 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180488454 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x1802D400C (-MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180576D40 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x180576E38 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 *     ?IsNonSpaceLanguageWithWordBreaker@@YA_NK@Z @ 0x18057761C (-IsNonSpaceLanguageWithWordBreaker@@YA_NK@Z.c)
 */

__int64 __fastcall CPL_MakeSearchTextTokens(const unsigned __int16 *a1, int a2, char **a3)
{
  LPVOID v3; // rbx
  unsigned __int64 v4; // rsi
  __int64 v5; // rax
  int NonSpacedOverrideLocaleScripts; // r14d
  unsigned __int16 ThreadLocale; // ax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r14d
  void *v14; // rcx
  int SearchTokenString; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  LPVOID v18; // rdi
  __int64 v19; // rax
  enum AMBIGUOUS_CJK_TEXT *v21; // [rsp+20h] [rbp-20h]
  _BYTE v22[16]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+50h] BYREF
  unsigned int v24; // [rsp+98h] [rbp+58h] BYREF

  v3 = 0LL;
  v4 = -1LL;
  *a3 = 0LL;
  v5 = -1LL;
  NonSpacedOverrideLocaleScripts = -2147467259;
  do
    ++v5;
  while ( a1[v5] );
  if ( v5 )
  {
    LODWORD(pv) = 0;
    ThreadLocale = GetThreadLocale();
    NonSpacedOverrideLocaleScripts = CScriptAutoDetection::GetNonSpacedOverrideLocaleScripts(
                                       (CScriptAutoDetection *)&g_scriptAutoDetection,
                                       a1,
                                       ThreadLocale | 0x400u,
                                       &v24,
                                       (enum AMBIGUOUS_CJK_TEXT *)&pv,
                                       (enum SPECIAL_SCRIPTS_FOUND_FLAGS *)v22);
    if ( NonSpacedOverrideLocaleScripts >= 0 )
    {
      v13 = v24;
      if ( v24 != 1042 )
      {
        if ( !IsNonSpaceLanguageWithWordBreaker(v24) )
          return (unsigned int)-2147467259;
        pv = 0LL;
        CoTaskMemFree(0LL);
        SearchTokenString = MakeSearchTokenString(v13, a1, a2 != 0, &pv);
        v18 = pv;
        NonSpacedOverrideLocaleScripts = SearchTokenString;
        if ( SearchTokenString >= 0 )
        {
          v19 = -1LL;
          do
            ++v19;
          while ( *((_WORD *)pv + v19) );
          if ( v19 )
          {
            v18 = 0LL;
            *a3 = (char *)pv;
          }
          else
          {
            do
              ++v4;
            while ( a1[v4] );
            NonSpacedOverrideLocaleScripts = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, a1, v4, (__int64)v21, a3);
          }
        }
        v14 = v18;
        goto LABEL_22;
      }
      if ( (v22[0] & 2) != 0 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        NonSpacedOverrideLocaleScripts = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                                           (CKoreanDecomposition *)&g_koreanDecomposition,
                                           a1,
                                           (unsigned __int16 **)&pv);
        if ( NonSpacedOverrideLocaleScripts < 0 )
          v3 = pv;
        else
          *a3 = (char *)pv;
        v14 = v3;
LABEL_22:
        CoTaskMemFree(v14);
        return (unsigned int)NonSpacedOverrideLocaleScripts;
      }
      do
        ++v4;
      while ( a1[v4] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, a1, v4, (__int64)v21, a3);
    }
  }
  return (unsigned int)NonSpacedOverrideLocaleScripts;
}
