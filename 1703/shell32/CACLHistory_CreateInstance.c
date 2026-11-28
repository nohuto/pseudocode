/*
 * XREFs of CACLHistory_CreateInstance @ 0x1800FAFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CACLHistory@@UEAAKXZ @ 0x1800FB0A0 (-Release@CACLHistory@@UEAAKXZ.c)
 */

__int64 __fastcall CACLHistory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    *v5 = &CACLHistory::`vftable';
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 14) = 0x10000;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1804F9A90, a2, a3);
    CACLHistory::Release((CACLHistory *)v6);
  }
  return v7;
}
