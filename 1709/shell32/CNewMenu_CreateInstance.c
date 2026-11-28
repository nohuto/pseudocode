/*
 * XREFs of CNewMenu_CreateInstance @ 0x1804394E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CNewMenu@@QEAA@XZ @ 0x180432300 (--0CNewMenu@@QEAA@XZ.c)
 *     ?Release@CNewMenu@@UEAAKXZ @ 0x180434940 (-Release@CNewMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CNewMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CNewMenu *v6; // rax
  CNewMenu *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CNewMenu *)DirectUI::HAllocAndZero((DirectUI *)0xA0);
  if ( v6 )
    v7 = CNewMenu::CNewMenu(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    if ( *((_QWORD *)v7 + 18) && *((_QWORD *)v7 + 19) )
      v5 = QISearch(v7, &stru_180501C10, a2, a3);
    else
      v5 = -2147467259;
    CNewMenu::Release(v7);
  }
  return v5;
}
