/*
 * XREFs of ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B33CC
 * Callers:
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801B73D4 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x1801B8190 (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     ILCreateFromPathEx @ 0x180087B68 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x1801B1E78 (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CCDBurn::_GetIDListForStagingFolder(const unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  WCHAR pszName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = CCDBurn::_GetBurnStagingPath(a1, pszName);
  if ( (int)result >= 0 )
    return ILCreateFromPathEx(pszName, v4, 2u, a2, 0LL);
  return result;
}
