/*
 * XREFs of ?_GetLinkTargetExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043FEC0
 * Callers:
 *     <none>
 * Callees:
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetLinkTargetAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18043FDBC (-_GetLinkTargetAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 */

__int64 __fastcall CFSFolder::_GetLinkTargetExtension(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int LinkTargetAsString; // ebx
  unsigned __int16 *ExtensionW; // rax
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  LinkTargetAsString = CFSFolder::_GetLinkTargetAsString(a1, a2, (unsigned __int16 **)&pszPath);
  if ( LinkTargetAsString >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    LinkTargetAsString = InitPropVariantFromStringEx(ExtensionW, 8LL, a4);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)LinkTargetAsString;
}
