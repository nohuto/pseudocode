/*
 * XREFs of ?s_CreateInstance@CCPLSearchTarget@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7F6C
 * Callers:
 *     CCPLSearchTarget_CreateInstance @ 0x1800F7F60 (CCPLSearchTarget_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x1800F8320 (-Release@CCPLSearchTarget@@UEAAKXZ.c)
 */

__int64 __fastcall CCPLSearchTarget::s_CreateInstance(IID *riid, void **ppv)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = 1;
    *v4 = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
    v4[1] = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = QISearch(v5, &`CCPLSearchTarget::QueryInterface'::`2'::qit, riid, ppv);
    CCPLSearchTarget::Release((CCPLSearchTarget *)v5);
  }
  return v6;
}
