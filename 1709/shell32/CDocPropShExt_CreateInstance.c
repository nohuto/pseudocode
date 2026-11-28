/*
 * XREFs of CDocPropShExt_CreateInstance @ 0x1802CFDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSummaryPage@@QEAA@XZ @ 0x1802CD024 (--0CSummaryPage@@QEAA@XZ.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x1802CDEE0 (-Release@CSummaryPage@@UEAAKXZ.c)
 */

__int64 __fastcall CDocPropShExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CSummaryPage *v6; // rax
  CSummaryPage *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CSummaryPage *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  if ( v6 )
    v7 = CSummaryPage::CSummaryPage(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805003B0, a2, a3);
    CSummaryPage::Release(v7);
  }
  return v5;
}
