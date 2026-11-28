/*
 * XREFs of ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x18016EFDC
 * Callers:
 *     ?GetFolderTargetInfo@CFSFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180171C90 (-GetFolderTargetInfo@CFSFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z.c)
 *     ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x180173768 (-_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?GetSpecialFolderID@@YAHPEBGPEBHI@Z @ 0x180185D20 (-GetSpecialFolderID@@YAHPEBGPEBHI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetCSIDL(CFSFolder *this)
{
  const int *v2; // rdx
  unsigned int v3; // r8d
  WCHAR String1[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( *((_DWORD *)this + 124) == -2 )
  {
    CFSFolder::_GetPath(this, String1);
    *((_DWORD *)this + 124) = GetSpecialFolderID(String1, v2, v3);
  }
  return *((unsigned int *)this + 124);
}
