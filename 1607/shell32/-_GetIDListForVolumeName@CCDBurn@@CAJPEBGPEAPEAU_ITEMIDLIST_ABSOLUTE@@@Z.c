/*
 * XREFs of ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180274A1C
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18007D550 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x180270A10 (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x1802769F4 (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x180278B30 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180279D5C (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHILCreateFromPath @ 0x18008C230 (SHILCreateFromPath.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180274368 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 */

HRESULT __fastcall CCDBurn::_GetIDListForVolumeName(char *a1, LPITEMIDLIST *a2)
{
  HRESULT result; // eax
  WCHAR pszRoot[2]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  result = CCDBurn::_GetDriveIndexForVolumeName(a1, (int *)pszRoot);
  if ( result >= 0 )
  {
    PathBuildRootW(pszRoot, *(int *)pszRoot);
    if ( pszRoot[0] )
      return SHILCreateFromPath(pszRoot, a2, 0LL);
    else
      return -2147467259;
  }
  return result;
}
