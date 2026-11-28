/*
 * XREFs of ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x18015388C
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180153588 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHCheckPathPermissions@@YAJPEBGHKPEAK@Z @ 0x18043D520 (-SHCheckPathPermissions@@YAJPEBGHKPEAK@Z.c)
 */

__int64 __fastcall CNewMenu::_DoesUserHaveAccessToFolder(LPCITEMIDLIST *this, unsigned int a2)
{
  int v3; // ebx
  int DriveNumberW; // eax
  int v6; // edx
  unsigned int v7; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszRoot[12]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  v3 = SHGetNameAndFlagsW(this[8], 0x8000u, pszPath, 0x104u, 0LL);
  if ( v3 >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
    {
      PathBuildRootW(pszRoot, DriveNumberW);
      if ( GetDriveTypeW(pszRoot) == 3 )
        return (unsigned int)SHCheckPathPermissions(pszPath, v6, a2, &v7);
    }
  }
  return (unsigned int)v3;
}
