/*
 * XREFs of ?_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@@PEBG222PEAPEAG@Z @ 0x180157490
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180157684 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x1800ACC40 (-FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OP.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x1800C1480 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     ?IsMatchingShortcut@AppResolverCacheHelpers@@YA_NPEBXPEBVCCacheShortcut@@PEBG222@Z @ 0x180158168 (-IsMatchingShortcut@AppResolverCacheHelpers@@YA_NPEBXPEBVCCacheShortcut@@PEBG222@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  const WCHAR *v15; // r8
  unsigned __int64 v16; // r9
  int AppIDWorker; // eax
  unsigned int v18; // edi
  __int64 v19; // rdx
  CAppResolverCacheBuilder *v20; // rcx
  AppResolverCacheHelpers *v21; // rdi
  int v22; // r15d
  AppResolverCacheHelpers *v23; // r13
  _DWORD *v24; // rax
  int v25; // eax
  _DWORD *ItemPtr; // rax
  AppResolverCacheHelpers *v27; // rsi
  const WCHAR *v28; // r8
  unsigned __int64 v29; // r9
  unsigned __int16 *v31; // [rsp+20h] [rbp-38h]
  const unsigned __int16 *v32; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0;
  *a8 = 0LL;
  MatchingShortcut = (unsigned int *)CCacheInstance::FindMatchingShortcut(a2, (__int64)a4, a5, a6, a7, 2);
  if ( !MatchingShortcut || MatchingShortcut == (unsigned int *)a3 )
  {
    v20 = (CAppResolverCacheBuilder *)this;
    v21 = 0LL;
    v22 = 0;
    v23 = this[6];
    while ( 1 )
    {
      v24 = (_DWORD *)*((_QWORD *)v20 + 2);
      v25 = v24 ? *v24 : 0;
      if ( v22 >= v25 )
        break;
      ItemPtr = DSA_GetItemPtr(*((HDSA *)v20 + 2), v22);
      if ( *ItemPtr == -1 )
        v27 = 0LL;
      else
        v27 = (AppResolverCacheHelpers *)((char *)v23 + (unsigned int)*ItemPtr);
      if ( AppResolverCacheHelpers::IsMatchingShortcut(v23, v27, a4, a5, a6, a7, v32) )
      {
        if ( (*((_BYTE *)v27 + 76) & 0x20) != 0 )
        {
          v21 = v27;
          break;
        }
        if ( !v21 )
          v21 = v27;
      }
      v20 = (CAppResolverCacheBuilder *)this;
      ++v22;
    }
    if ( v21 )
    {
      if ( a4 )
        return v11;
      if ( *((_DWORD *)v21 + 11) == -1 )
        v28 = 0LL;
      else
        v28 = (const WCHAR *)((char *)v23 + *((unsigned int *)v21 + 11));
      v29 = -1LL;
      do
        ++v29;
      while ( v28[v29] );
      AppIDWorker = _AllocStringWorker<CTCoAllocPolicy>((__int64)v20, v13, v28, v29, (__int64)v31, (char **)a8);
      v18 = AppIDWorker;
      if ( AppIDWorker >= 0 )
        return v18;
      v19 = 1145LL;
    }
    else
    {
      if ( a4 || *a8 )
        return v11;
      AppIDWorker = CAppResolverCacheManager::GenerateAppIDWorker((char *)a5, a7, a6, (char **)a8);
      v18 = AppIDWorker;
      if ( AppIDWorker >= 0 )
        return v18;
      v19 = 1155LL;
    }
LABEL_38:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)AppIDWorker,
      (int)v31);
    return v18;
  }
  if ( !a4 )
  {
    if ( MatchingShortcut[11] == -1 )
      v15 = 0LL;
    else
      v15 = (const WCHAR *)(*((_QWORD *)a2 + 2) + MatchingShortcut[11]);
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    AppIDWorker = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v16, (__int64)v31, (char **)a8);
    v18 = AppIDWorker;
    if ( AppIDWorker >= 0 )
      return v18;
    v19 = 1109LL;
    goto LABEL_38;
  }
  return v11;
}
