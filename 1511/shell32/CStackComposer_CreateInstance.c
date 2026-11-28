/*
 * XREFs of CStackComposer_CreateInstance @ 0x1804EFA70
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CStackComposer@@UEAAKXZ @ 0x1804EF290 (-Release@CStackComposer@@UEAAKXZ.c)
 */

__int64 __fastcall CStackComposer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x568);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 27) = 0;
    *v6 = &CStackComposer::`vftable';
    *((_DWORD *)v6 + 30) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CStackComposer::QueryInterface'::`2'::qit, a2, a3);
    CStackComposer::Release((CStackComposer *)v7);
  }
  return v5;
}
