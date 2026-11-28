/*
 * XREFs of ?_IsLocalDrive@CChangeNotify@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801023BC
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180102448 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeNotify::_IsLocalDrive(CChangeNotify *this, const ITEMIDLIST *a2)
{
  unsigned int v2; // ebx
  UINT DriveTypeW; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) )
  {
    if ( PathStripToRootW(pszPath) )
    {
      DriveTypeW = GetDriveTypeW(pszPath);
      if ( DriveTypeW >= 2 && (DriveTypeW <= 3 || DriveTypeW == 5) )
        return 1;
    }
  }
  return v2;
}
