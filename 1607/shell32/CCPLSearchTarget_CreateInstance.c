/*
 * XREFs of CCPLSearchTarget_CreateInstance @ 0x18013CB50
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x18013CE60 (-Release@CCPLSearchTarget@@UEAAKXZ.c)
 */

__int64 __fastcall CCPLSearchTarget_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 4) = 1;
    *v5 = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
    v5[1] = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &`CCPLSearchTarget::QueryInterface'::`2'::qit, a2, a3);
    CCPLSearchTarget::Release((CCPLSearchTarget *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
