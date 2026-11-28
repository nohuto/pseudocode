/*
 * XREFs of CPropertyUI_CreateInstance @ 0x180018190
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyUI@@UEAAKXZ @ 0x180018270 (-Release@CPropertyUI@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CPropertyUI_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x10, (unsigned __int64)a2);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CPropertyUI::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805EDB08, a2, a3);
    CPropertyUI::Release((CPropertyUI *)v6);
  }
  return v5;
}
