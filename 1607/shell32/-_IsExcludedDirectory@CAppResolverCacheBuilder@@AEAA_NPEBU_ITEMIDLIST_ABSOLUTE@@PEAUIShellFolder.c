/*
 * XREFs of ?_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@K@Z @ 0x1800E0D18
 * Callers:
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x1800DFCA0 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 * Callees:
 *     ?IsExcludedDirectory@CAppResolverExclusionFilter@@UEAA_NPEBG@Z @ 0x1800D9940 (-IsExcludedDirectory@CAppResolverExclusionFilter@@UEAA_NPEBG@Z.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CAppResolverCacheBuilder::_IsExcludedDirectory(
        CAppResolverCacheBuilder *this,
        const ITEMIDLIST *a2,
        struct IShellFolder *a3,
        const ITEMIDLIST *a4,
        unsigned int a5)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  CAppResolverExclusionFilter *v9; // rcx
  char (__fastcall *v10)(CAppResolverExclusionFilter *, const unsigned __int16 *); // rax
  char IsExcludedDirectory; // al
  char v12; // bl
  WCHAR pszBuf[264]; // [rsp+30h] [rbp-458h] BYREF
  STRRET pstr; // [rsp+240h] [rbp-248h] BYREF

  if ( (a5 & 0x40000000) == 0 )
    return 1;
  if ( (a5 & 0x10000) != 0 )
    return 1;
  lpVtbl = a3->lpVtbl;
  pszBuf[0] = 0;
  if ( ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))lpVtbl->GetDisplayNameOf)(
         a3,
         a4,
         0x8000LL,
         &pstr) < 0
    || StrRetToBufW(&pstr, a4, pszBuf, 0x104u) < 0 )
  {
    return 1;
  }
  v9 = *(CAppResolverExclusionFilter **)(*(_QWORD *)this + 24LL);
  v10 = *(char (__fastcall **)(CAppResolverExclusionFilter *, const unsigned __int16 *))(*(_QWORD *)v9 + 40LL);
  if ( v10 == CAppResolverExclusionFilter::IsExcludedDirectory )
    IsExcludedDirectory = CAppResolverExclusionFilter::IsExcludedDirectory(v9, pszBuf);
  else
    IsExcludedDirectory = v10(v9, pszBuf);
  v12 = IsExcludedDirectory;
  if ( !IsExcludedDirectory )
  {
    if ( SHGetPathFromIDListEx(a2, (PWSTR)&pstr, 0x104u, 2) )
    {
      v12 = 1;
      if ( CompareStringOrdinal((LPCWCH)&pstr, -1, pszBuf, -1, 1) != 2 )
        return !PathIsPrefixW((LPCWSTR)&pstr, pszBuf);
    }
  }
  return v12;
}
