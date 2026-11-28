/*
 * XREFs of ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18018D48C
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1801444F0 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180143B5C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     IsSpecialFolderChild @ 0x180145168 (IsSpecialFolderChild.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_IsNetworkServer(CShellUrl *this, const ITEMIDLIST *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  WCHAR pszPath[2]; // [rsp+30h] [rbp-1078h] BYREF
  unsigned __int16 v8[2086]; // [rsp+34h] [rbp-1074h] BYREF

  v4 = 0;
  if ( (unsigned int)IsSpecialFolderChild(a2, 18, 0) )
  {
    v5 = SHGetNameAndFlagsW(a2, 0x8000u, pszPath, 0x824u, 0LL);
    if ( v5 >= 0 )
      goto LABEL_12;
    if ( (int)CShellUrl::_CanContinue(this) >= 0 )
    {
      *(_DWORD *)pszPath = 6029404;
      v5 = SHGetNameAndFlagsW(a2, 0x4000u, v8, 0x822u, 0LL);
    }
    if ( v5 >= 0 )
    {
LABEL_12:
      if ( PathIsUNCServerW(pszPath) )
        return 1;
    }
  }
  return v4;
}
