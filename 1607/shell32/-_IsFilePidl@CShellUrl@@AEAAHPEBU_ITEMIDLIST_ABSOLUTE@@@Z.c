/*
 * XREFs of ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801442E0
 * Callers:
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180143C40 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     IsSpecialFolderChild @ 0x180145168 (IsSpecialFolderChild.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_IsFilePidl(CShellUrl *this, const ITEMIDLIST *a2)
{
  unsigned int v2; // ebx
  DWORD pcchPath[4]; // [rsp+30h] [rbp-1078h] BYREF
  WCHAR pszUrl[2088]; // [rsp+40h] [rbp-1068h] BYREF

  v2 = 0;
  if ( a2 )
  {
    if ( a2->mkid.cb )
    {
      if ( (unsigned int)IsSpecialFolderChild(a2) )
      {
        SHGetNameAndFlagsW(a2, 0x8000u, pszUrl, 0x824u, 0LL);
        pcchPath[0] = 2084;
        if ( PathCreateFromUrlW(pszUrl, pszUrl, pcchPath, 0) >= 0 )
        {
          PathStripToRootW(pszUrl);
          return PathIsRootW(pszUrl);
        }
      }
    }
  }
  return v2;
}
