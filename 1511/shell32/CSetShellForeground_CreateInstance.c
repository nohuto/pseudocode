/*
 * XREFs of CSetShellForeground_CreateInstance @ 0x180154350
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CSetShellForeground@@UEAAKXZ @ 0x1801543E0 (-Release@CSetShellForeground@@UEAAKXZ.c)
 */

__int64 __fastcall CSetShellForeground_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CSetShellForeground::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &`CSetShellForeground::QueryInterface'::`2'::qit, a2, a3);
    CSetShellForeground::Release((CSetShellForeground *)v6);
  }
  return v5;
}
