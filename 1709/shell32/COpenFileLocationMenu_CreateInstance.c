/*
 * XREFs of COpenFileLocationMenu_CreateInstance @ 0x1802BDDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@COpenFileLocationMenu@@UEAAKXZ @ 0x1802BD4A0 (-Release@COpenFileLocationMenu@@UEAAKXZ.c)
 */

__int64 __fastcall COpenFileLocationMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x30);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[5] = 0LL;
    *v6 = &COpenFileLocationMenu::`vftable'{for `CObjectWithSite'};
    v6[2] = &COpenFileLocationMenu::`vftable'{for `IContextMenu'};
    v6[3] = &COpenFileLocationMenu::`vftable'{for `IShellExtInit'};
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`COpenFileLocationMenu::QueryInterface'::`2'::qit, a2, a3);
    COpenFileLocationMenu::Release((COpenFileLocationMenu *)v7);
  }
  return v5;
}
