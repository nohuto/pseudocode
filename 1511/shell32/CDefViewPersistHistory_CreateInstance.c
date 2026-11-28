/*
 * XREFs of CDefViewPersistHistory_CreateInstance @ 0x1803B7B80
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800D4960 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 */

__int64 __fastcall CDefViewPersistHistory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    *v6 = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
    v6[1] = &CDefViewPersistHistory::`vftable'{for `CObjectWithSite'};
    v6[3] = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1806055B0, a2, a3);
    CDefViewPersistHistory::Release((CDefViewPersistHistory *)v7);
  }
  return v5;
}
