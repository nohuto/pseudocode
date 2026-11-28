/*
 * XREFs of CCommonLayoutDefinition_CreateInstance @ 0x18002B3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommonLayoutDefinition@@UEAAKXZ @ 0x18002B690 (-Release@CCommonLayoutDefinition@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCommonLayoutDefinition_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x20, (unsigned __int64)a2);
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
