/*
 * XREFs of CFolderOptionsPsx_CreateInstance @ 0x18043A040
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x18043A010 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderOptionsPsx_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = &CFolderOptionsPsx::`vftable'{for `IShellPropSheetExt'};
    v6[1] = &CFolderOptionsPsx::`vftable'{for `IShellExtInit'};
    v6[2] = &CFolderOptionsPsx::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180501CF0, a2, a3);
    CFolderOptionsPsx::Release((CFolderOptionsPsx *)v7);
  }
  return v5;
}
