/*
 * XREFs of ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x18021C03C
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18015E9D0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?GetFolderTargetInfo@CFSFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1804205D0 (-GetFolderTargetInfo@CFSFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z.c)
 *     ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x18042C46C (-_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetSpecialFolderID@@YAHPEBGPEBHI@Z @ 0x1804215B8 (-GetSpecialFolderID@@YAHPEBGPEBHI@Z.c)
 */

__int64 __fastcall CFSFolder::_GetCSIDL(CFSFolder *this)
{
  const int *v2; // rdx
  unsigned int v3; // r8d
  WCHAR pszStr2[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( *((_DWORD *)this + 124) == -2 )
  {
    CFSFolder::_GetPath(this, pszStr2);
    *((_DWORD *)this + 124) = GetSpecialFolderID(pszStr2, v2, v3);
  }
  return *((unsigned int *)this + 124);
}
