/*
 * XREFs of CSecurityEditor_CreateInstance @ 0x1802C4820
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CSecurityEditor@@UEAAKXZ @ 0x1802C3780 (-Release@CSecurityEditor@@UEAAKXZ.c)
 */

__int64 __fastcall CSecurityEditor_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x10);
    if ( v6 )
    {
      v6[2] = 1;
      *(_QWORD *)v6 = &CSecurityEditor::`vftable';
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v5 = QISearch(v6, &stru_1806220D0, a2, a3);
      CSecurityEditor::Release((CSecurityEditor *)v6);
    }
  }
  return v5;
}
