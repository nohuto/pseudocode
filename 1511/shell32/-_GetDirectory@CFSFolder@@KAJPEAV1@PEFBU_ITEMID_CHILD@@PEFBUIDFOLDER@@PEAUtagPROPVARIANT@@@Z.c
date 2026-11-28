/*
 * XREFs of ?_GetDirectory@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180426C10
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ @ 0x18021B774 (-_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ.c)
 */

__int64 __fastcall CFSFolder::_GetDirectory(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  result = CFSFolder::_EnsureItemFolderPathDisplay((unsigned __int16 **)a1);
  if ( (int)result >= 0 )
  {
    result = StringCchCopyW((char *)pszPath, 260LL, *((char **)a1 + 58));
    if ( (int)result >= 0 )
    {
      PathStripPathW(pszPath);
      return InitPropVariantFromStringEx(pszPath, 31LL, a4);
    }
  }
  return result;
}
