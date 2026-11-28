/*
 * XREFs of CExplorerBrowser_CreateInstance @ 0x18013F040
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x180141E10 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ??0CExplorerBrowser@@QEAA@XZ @ 0x18014218C (--0CExplorerBrowser@@QEAA@XZ.c)
 */

__int64 __fastcall CExplorerBrowser_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CExplorerBrowser *v6; // rax
  CExplorerBrowser *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CExplorerBrowser *)DirectUI::HAllocAndZero((DirectUI *)0x4C0);
  if ( v6 )
    v7 = CExplorerBrowser::CExplorerBrowser(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805A4210, a2, a3);
    CExplorerBrowser::Release((CExplorerBrowser *)((char *)v7 + 16));
  }
  return v5;
}
