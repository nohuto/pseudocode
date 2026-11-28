/*
 * XREFs of CHWShellExecute_CreateInstance @ 0x1802D4B80
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CHWShellExecute@@UEAAKXZ @ 0x1802D4B30 (-Release@CHWShellExecute@@UEAAKXZ.c)
 */

__int64 __fastcall CHWShellExecute_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    *v6 = &CHWShellExecute::`vftable';
    *((_DWORD *)v6 + 2) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180500518, a2, a3);
    CHWShellExecute::Release((CHWShellExecute *)v7);
  }
  return v5;
}
