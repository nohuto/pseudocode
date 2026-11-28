/*
 * XREFs of ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x18053FD40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z @ 0x18053FC58 (-_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z.c)
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180540ED0 (-InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CQuickLinks::_GetIEnumIDList(CQuickLinks *this, unsigned int a2, struct IEnumIDList **a3)
{
  int v6; // ebx
  CQuickLinks *v7; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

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
          if ( CISFBand::InitializeSFB(
                 (CQuickLinks *)((char *)this + 168),
                 0LL,
                 (const struct _ITEMIDLIST_ABSOLUTE *)ppidl) >= 0 )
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
