/*
 * XREFs of ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x1802EDFF0
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180135C30 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180134F2C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x180135868 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellUrl::_ParseUNC(CShellUrl *this, unsigned __int16 *a2, unsigned __int16 *a3)
{
  int CanContinue; // ebx
  __int64 v7; // r9
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-28h] BYREF

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    ppidl = 0LL;
    CanContinue = SHGetSpecialFolderLocation(0LL, 18, &ppidl);
    if ( CanContinue >= 0 )
    {
      CanContinue = CShellUrl::_ParseRelativePidl(this, a2, a3, v7, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 0, 0);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)CanContinue;
}
