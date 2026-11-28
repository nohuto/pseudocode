/*
 * XREFs of CDocPropShExt_CreateInstance @ 0x1803A8160
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x1803A5F30 (-Release@CSummaryPage@@UEAAKXZ.c)
 */

__int64 __fastcall CDocPropShExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x68);
  v7 = v6;
  if ( v6 )
  {
    v6[4] = 0LL;
    v6[6] = 0LL;
    v6[7] = 0LL;
    v6[8] = 0LL;
    *v6 = &CSummaryPage::`vftable'{for `IShellExtInit'};
    v6[1] = &CSummaryPage::`vftable'{for `IShellPropSheetExt'};
    v6[2] = &CSummaryPage::`vftable'{for `ISubItemCallback'};
    v6[3] = &CSummaryPage::`vftable'{for `CObjectWindow'};
    *((_DWORD *)v6 + 10) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1806234E0, a2, a3);
    CSummaryPage::Release((CSummaryPage *)v7);
  }
  return v5;
}
