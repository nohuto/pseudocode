/*
 * XREFs of COpenSearchLocationCreator_CreateInstance @ 0x18045F120
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@COpenSearchLocationCreator@@UEAAKXZ @ 0x18045D910 (-Release@COpenSearchLocationCreator@@UEAAKXZ.c)
 */

__int64 __fastcall COpenSearchLocationCreator_CreateInstance(__int64 a1, const IID *a2, void **a3)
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
    *((_DWORD *)v6 + 2) = 1;
    *v6 = &COpenSearchLocationCreator::`vftable';
    v6[2] = 0LL;
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`COpenSearchLocationCreator::QueryInterface'::`2'::qit, a2, a3);
    COpenSearchLocationCreator::Release((COpenSearchLocationCreator *)v7);
  }
  return v5;
}
