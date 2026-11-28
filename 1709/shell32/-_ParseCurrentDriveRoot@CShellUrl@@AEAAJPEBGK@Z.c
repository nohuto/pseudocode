/*
 * XREFs of ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x1802D3980
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800D6AE0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D5A3C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800D62EC (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x1801FB3C0 (-SHGetCurrentDirectory@@YAJPEAGK@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseCurrentDriveRoot(CShellUrl *this, PCWSTR pszMore)
{
  int CanContinue; // ebx
  __int64 v5; // r9
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-448h] BYREF
  int v8; // [rsp+48h] [rbp-440h] BYREF
  WCHAR pszPathIn[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+260h] [rbp-228h] BYREF

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = SHGetCurrentDirectory(pszPathIn);
    if ( CanContinue >= 0 )
    {
      PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
      ppidl = 0LL;
      if ( SHGetSpecialFolderLocation(0LL, 17, &ppidl) >= 0 )
      {
        CanContinue = CShellUrl::_ParseRelativePidl(
                        this,
                        pszPathOut,
                        &v8,
                        v5,
                        (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                        0,
                        1);
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)CanContinue;
}
