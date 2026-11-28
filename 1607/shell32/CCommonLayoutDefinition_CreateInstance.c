/*
 * XREFs of CCommonLayoutDefinition_CreateInstance @ 0x1801093B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CCommonLayoutDefinition@@UEAAKXZ @ 0x1801095B0 (-Release@CCommonLayoutDefinition@@UEAAKXZ.c)
 */

__int64 __fastcall CCommonLayoutDefinition_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *v6 = &CCommonLayoutDefinition::`vftable'{for `ICommonLayoutDefinition'};
    v6[1] = &CCommonLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
    v6[2] = &CCommonLayoutDefinition::`vftable'{for `ILayoutProperties'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CCommonLayoutDefinition::QueryInterface'::`2'::qit, a2, a3);
    CCommonLayoutDefinition::Release((CCommonLayoutDefinition *)v7);
  }
  return v5;
}
