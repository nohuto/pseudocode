/*
 * XREFs of COpenSearchViewSiteState_CreateInstance @ 0x1802D7040
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x1800C56E0 (-Release@CCommandStateBase@@UEAAKXZ.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall COpenSearchViewSiteState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x38uLL);
    v6[1] = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *v6 = &COpenSearchViewSiteState::`vftable'{for `CObjectWithSite'};
    v6[2] = &COpenSearchViewSiteState::`vftable'{for `IExplorerCommandState'};
    v6[3] = &COpenSearchViewSiteState::`vftable'{for `IInitializeCommand'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &`CHomeGroupCommandState::QueryInterface'::`2'::qit, a2, a3);
    CCommandStateBase::Release((CCommandStateBase *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
