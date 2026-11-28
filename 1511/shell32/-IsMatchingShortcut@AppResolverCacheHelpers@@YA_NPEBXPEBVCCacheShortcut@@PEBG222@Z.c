/*
 * XREFs of ?IsMatchingShortcut@AppResolverCacheHelpers@@YA_NPEBXPEBVCCacheShortcut@@PEBG222@Z @ 0x180158168
 * Callers:
 *     ?_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@@PEBG222PEAPEAG@Z @ 0x180157490 (-_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@.c)
 * Callees:
 *     ?HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z @ 0x1800D1398 (-HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z.c)
 *     IsSameAppID @ 0x1801289A4 (IsSameAppID.c)
 */

char __fastcall AppResolverCacheHelpers::IsMatchingShortcut(
        AppResolverCacheHelpers *this,
        AppResolverCacheHelpers *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *lpString2,
        const unsigned __int16 *a6)
{
  char v6; // bl
  const WCHAR *v9; // rcx
  const unsigned __int16 *v10; // r9
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rdx

  v6 = 0;
  if ( a3 )
  {
    if ( *((_DWORD *)a2 + 11) == -1 )
      v13 = 0LL;
    else
      v13 = (const WCHAR *)((char *)this + *((unsigned int *)a2 + 11));
    return IsSameAppID(a3, v13);
  }
  else
  {
    if ( *((_DWORD *)a2 + 12) == -1 )
      v9 = 0LL;
    else
      v9 = (const WCHAR *)((char *)this + *((unsigned int *)a2 + 12));
    if ( a4 && v9 && CompareStringOrdinal(v9, -1, a4, -1, 1) == 2 )
    {
      if ( AppResolverCacheHelpers::HasSameArguments(a2, this, a6, v10) )
        return 1;
      v12 = *((_DWORD *)a2 + 6) == -1 ? 0LL : (const WCHAR *)((char *)this + *((unsigned int *)a2 + 6));
      if ( CompareStringOrdinal(v12, -1, lpString2, -1, 1) == 2 )
        return 1;
    }
  }
  return v6;
}
