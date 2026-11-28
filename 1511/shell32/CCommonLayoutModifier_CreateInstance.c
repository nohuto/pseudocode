/*
 * XREFs of CCommonLayoutModifier_CreateInstance @ 0x1800B97F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefViewSink@@UEAAKXZ @ 0x18000A9F0 (-Release@CDefViewSink@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCommonLayoutModifier_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *v6 = &CCommonLayoutModifier::`vftable'{for `ICommonLayoutModifier'};
    v6[1] = &CCommonLayoutModifier::`vftable'{for `ILayoutModifier'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180600E30, a2, a3);
    CDefViewSink::Release((CDefViewSink *)v7);
  }
  return v5;
}
