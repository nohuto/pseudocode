/*
 * XREFs of CCopyHook_CreateInstance @ 0x180019FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefViewSink@@UEAAKXZ @ 0x18002B6C0 (-Release@CDefViewSink@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCopyHook_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x14, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *v6 = &CCopyHook::`vftable'{for `ICopyHookW'};
    v6[1] = &CCopyHook::`vftable'{for `ICopyHookA'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CCopyHook::QueryInterface'::`2'::qit, a2, a3);
    CDefViewSink::Release((CDefViewSink *)v7);
  }
  return v5;
}
