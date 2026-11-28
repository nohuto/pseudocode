/*
 * XREFs of ShellExecCommandFile @ 0x1803848E4
 * Callers:
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x180383F30 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B4C90 (-DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHGetPrivateProfileInt @ 0x1804FBFF4 (SHGetPrivateProfileInt.c)
 */

int __fastcall ShellExecCommandFile(const ITEMIDLIST *a1)
{
  int result; // eax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  int v6; // ebx
  int v7; // edx
  _DWORD *i; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHGetPathFromIDListEx(a1, pszPath, 0x104u, 0);
  v6 = 0;
  if ( result )
  {
    result = SHGetPrivateProfileInt(v3, v2, v4, v5, (__int64)pszPath);
    v7 = result;
    if ( result )
    {
      for ( i = &unk_1805C0CC0; v7 != *i; i += 4 )
      {
        result = ++v6;
        if ( v6 )
          return result;
      }
      return (*((__int64 (__fastcall **)(WCHAR *))&unk_1805C0CC0 + 2 * v6 + 1))(pszPath);
    }
  }
  return result;
}
