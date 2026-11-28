/*
 * XREFs of ?SetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x18043D8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180076E00 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x180173D48 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 */

__int64 __fastcall CFSFolder::SetResourceDisplayName(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _HIDDENITEMID *a3,
        int a4)
{
  const WCHAR *v5; // rbp
  int v7; // edi
  __int64 v8; // rcx
  const struct IDFOLDER *v9; // r12
  __int64 v10; // rbx
  DWORD v11; // ebx
  DWORD ShortPathNameW; // eax
  __int64 v13; // rcx
  unsigned __int64 v14; // r14
  unsigned __int16 *v15; // rbx
  unsigned __int16 *v16; // rcx
  int v18; // [rsp+20h] [rbp-48h]
  LPWSTR lpszShortPath; // [rsp+30h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-30h] BYREF

  v5 = (const WCHAR *)a3;
  v7 = -2147024809;
  v9 = CFSFolder::_IsValidID(this, a2, a3);
  if ( v9 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v5[v10] );
    v11 = v10 + 1;
    v7 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, v11, &lpszShortPath);
    if ( v7 >= 0 )
    {
      ShortPathNameW = GetShortPathNameW(v5, lpszShortPath, v11);
      if ( ShortPathNameW )
        v5 = lpszShortPath;
      else
        ShortPathNameW = v11;
      v14 = ShortPathNameW + 14;
      v7 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v13, 64, v14, &hMem);
      if ( v7 >= 0 )
      {
        v15 = (unsigned __int16 *)hMem;
        v18 = -a4;
        v16 = (unsigned __int16 *)hMem;
        *(_WORD *)hMem = 0;
        StringCchPrintfW(v16, (unsigned int)v14, L"@%s,%d", v5, v18);
        v7 = CFSFolder::_SetLocalizedDisplayName((CFSFolder *)((char *)this - 88), a2, v9, 1, v15);
        LocalFree(v15);
      }
      LocalFree(lpszShortPath);
    }
  }
  return (unsigned int)v7;
}
