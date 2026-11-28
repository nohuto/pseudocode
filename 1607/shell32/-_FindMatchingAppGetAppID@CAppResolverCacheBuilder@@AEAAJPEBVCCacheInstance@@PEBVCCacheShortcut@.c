/*
 * XREFs of ?_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@@PEBG222PEAPEAG@Z @ 0x180182ED8
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x18005B5A0 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x1800FA0EC (-FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OP.c)
 *     ?IsMatchingShortcut@AppResolverCacheHelpers@@YA_NPEBXPEBVCCacheShortcut@@PEBG222@Z @ 0x1801834A8 (-IsMatchingShortcut@AppResolverCacheHelpers@@YA_NPEBXPEBVCCacheShortcut@@PEBG222@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_FindMatchingAppGetAppID(
        AppResolverCacheHelpers **this,
        const struct CCacheInstance *a2,
        const struct CCacheShortcut *a3,
        const struct CCacheShortcut *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 **a8)
{
  unsigned int v11; // ebx
  unsigned int *MatchingShortcut; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  CAppResolverCacheBuilder *v15; // rcx
  AppResolverCacheHelpers *v16; // rdi
  int v17; // r15d
  AppResolverCacheHelpers *v18; // r13
  _DWORD *v19; // rax
  int v20; // eax
  _DWORD *ItemPtr; // rax
  AppResolverCacheHelpers *v22; // rsi
  int AppIDWorker; // eax
  unsigned int v24; // edi
  const WCHAR *v26; // r8
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  const WCHAR *v29; // r8
  unsigned __int64 v30; // r9
  unsigned __int16 *v31; // [rsp+20h] [rbp-38h]
  const unsigned __int16 *v32; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0;
  *a8 = 0LL;
  MatchingShortcut = (unsigned int *)CCacheInstance::FindMatchingShortcut(a2, (__int64)a4, a5, a6, a7, 2);
  if ( MatchingShortcut && MatchingShortcut != (unsigned int *)a3 )
  {
    if ( a4 )
      return v11;
    if ( MatchingShortcut[11] == -1 )
      v26 = 0LL;
    else
      v26 = (const WCHAR *)(*((_QWORD *)a2 + 2) + MatchingShortcut[11]);
    v27 = -1LL;
    do
      ++v27;
    while ( v26[v27] );
    AppIDWorker = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v26, v27, (__int64)v31, (char **)a8);
    v24 = AppIDWorker;
    if ( AppIDWorker >= 0 )
      return v24;
    v28 = 1044LL;
    goto LABEL_41;
  }
  v15 = (CAppResolverCacheBuilder *)this;
  v16 = 0LL;
  v17 = 0;
  v18 = this[6];
  while ( 1 )
  {
    v19 = (_DWORD *)*((_QWORD *)v15 + 2);
    v20 = v19 ? *v19 : 0;
    if ( v17 >= v20 )
      break;
    ItemPtr = DSA_GetItemPtr(*((HDSA *)v15 + 2), v17);
    if ( *ItemPtr == -1 )
      v22 = 0LL;
    else
      v22 = (AppResolverCacheHelpers *)((char *)v18 + (unsigned int)*ItemPtr);
    if ( AppResolverCacheHelpers::IsMatchingShortcut(v18, v22, a4, a5, a6, a7, v32) )
    {
      if ( (*((_BYTE *)v22 + 76) & 0x20) != 0 )
      {
        v16 = v22;
        break;
      }
      if ( !v16 )
        v16 = v22;
    }
    v15 = (CAppResolverCacheBuilder *)this;
    ++v17;
  }
  if ( v16 )
  {
    if ( a4 )
      return v11;
    if ( *((_DWORD *)v16 + 11) == -1 )
      v29 = 0LL;
    else
      v29 = (const WCHAR *)((char *)v18 + *((unsigned int *)v16 + 11));
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    AppIDWorker = _AllocStringWorker<CTCoAllocPolicy>((__int64)v15, v13, v29, v30, (__int64)v31, (char **)a8);
    v24 = AppIDWorker;
    if ( AppIDWorker >= 0 )
      return v24;
    v28 = 1080LL;
    goto LABEL_41;
  }
  if ( !a4 && !*a8 )
  {
    AppIDWorker = CAppResolverCacheManager::GenerateAppIDWorker(a5, a7, a6, a8);
    v24 = AppIDWorker;
    if ( AppIDWorker >= 0 )
      return v24;
    v28 = 1090LL;
LABEL_41:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)AppIDWorker);
    return v24;
  }
  return v11;
}
