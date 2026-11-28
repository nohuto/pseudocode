/*
 * XREFs of ShellExecCommandFile @ 0x180334C64
 * Callers:
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x180334660 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804AE020 (-DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x180334960 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 *     SHGetPrivateProfileInt @ 0x1804EE958 (SHGetPrivateProfileInt.c)
 */

void __fastcall ShellExecCommandFile(const ITEMIDLIST *a1)
{
  int v1; // edx
  int v2; // ecx
  int v3; // r8d
  int v4; // r9d
  int v5; // ebx
  int v6; // edx
  const enum _PROGRESS_INVOKE_SETTING *i; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v5 = 0;
  if ( SHGetPathFromIDListEx(a1, pszPath, 0x104u, 0) )
  {
    v6 = SHGetPrivateProfileInt(v2, v1, v3, v4, (__int64)pszPath);
    if ( v6 )
    {
      for ( i = &dword_18065C338; v6 != *i; i += 4 )
      {
        if ( ++v5 )
          return;
      }
      (*(&funcs_180334CE5 + 2 * v5))(pszPath);
    }
  }
}
