/*
 * XREFs of CAutoPlayDirect_CreateInstance @ 0x1802A76B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayDirect@@UEAAKXZ @ 0x1802A2F80 (-Release@CAutoPlayDirect@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoPlayDirect_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CAutoPlayDirect::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_180621EB0, a2, a3);
    CAutoPlayDirect::Release((CAutoPlayDirect *)v6);
  }
  return v5;
}
