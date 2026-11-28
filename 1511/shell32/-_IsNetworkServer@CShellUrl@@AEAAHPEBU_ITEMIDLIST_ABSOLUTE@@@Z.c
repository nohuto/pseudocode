/*
 * XREFs of ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EDCAC
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18013540C (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180134F2C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     IsSpecialFolderChild @ 0x1801362A8 (IsSpecialFolderChild.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_IsNetworkServer(CShellUrl *this, const ITEMIDLIST *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  WCHAR pszPath[2]; // [rsp+30h] [rbp-1078h] BYREF
  _WORD v8[2086]; // [rsp+34h] [rbp-1074h] BYREF

  v4 = 0;
  if ( (unsigned int)IsSpecialFolderChild(a2, 18, 0) )
  {
    v5 = SHGetNameAndFlagsW(a2, 0x8000u, pszPath, 2084, 0LL);
    if ( v5 >= 0 )
      goto LABEL_11;
    if ( (int)CShellUrl::_CanContinue(this) >= 0 )
    {
      *(_DWORD *)pszPath = 6029404;
      v5 = SHGetNameAndFlagsW(a2, 0x4000u, v8, 2082, 0LL);
    }
    if ( v5 >= 0 )
    {
LABEL_11:
      if ( PathIsUNCServerW(pszPath) )
        return 1;
    }
  }
  return v4;
}
