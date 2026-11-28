/*
 * XREFs of ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x1804958C0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180062B50 (SHGetPathFromIDListEx.c)
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048F550 (-InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z @ 0x1804957B0 (-_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CQuickLinks::_GetIEnumIDList(CQuickLinks *this, unsigned int a2, struct IEnumIDList **a3)
{
  int v6; // edi
  CQuickLinks *v7; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct IEnumIDList **))(**((_QWORD **)this + 27) + 32LL))(
         *((_QWORD *)this + 27),
         0LL,
         a2,
         a3);
  if ( v6 < 0 )
  {
    if ( SHGetPathFromIDListEx(*((LPCITEMIDLIST *)this + 26), pszPath, 0x104u, 2) )
    {
      if ( !PathFileExistsW(pszPath) )
      {
        CQuickLinks::_CreateQuickLinksFolder(v7, (char *)pszPath);
        if ( SHParseDisplayName(pszPath, 0LL, &ppidl, 0, 0LL) >= 0 )
        {
          if ( (int)CISFBand::InitializeSFB((CQuickLinks *)((char *)this + 168), 0LL, ppidl) >= 0 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct IEnumIDList **))(**((_QWORD **)this + 27)
                                                                                          + 32LL))(
                   *((_QWORD *)this + 27),
                   0LL,
                   a2,
                   a3);
          CoTaskMemFree(ppidl);
        }
      }
    }
  }
  return (unsigned int)v6;
}
