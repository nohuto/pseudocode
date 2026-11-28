/*
 * XREFs of ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E0D64
 * Callers:
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E0A54 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5C94 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     IsSpecialFolderChild @ 0x1800E1E38 (IsSpecialFolderChild.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_IsFilePidl(CShellUrl *this, ITEMIDLIST *a2)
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
        SHGetNameAndFlagsW(a2, 0x8000u, pszUrl, 2084, 0LL);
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
