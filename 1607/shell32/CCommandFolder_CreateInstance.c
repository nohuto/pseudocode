/*
 * XREFs of CCommandFolder_CreateInstance @ 0x180092D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x18002CF50 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ??0CCommandFolder@@QEAA@XZ @ 0x18002D874 (--0CCommandFolder@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCommandFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCommandFolder *v6; // rax
  CCommandFolder *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommandFolder *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  if ( v6 )
    v7 = CCommandFolder::CCommandFolder(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180583720, a2, a3);
    CCommandFolder::Release(v7);
  }
  return v5;
}
