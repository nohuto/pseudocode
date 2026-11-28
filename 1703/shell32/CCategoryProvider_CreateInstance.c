/*
 * XREFs of CCategoryProvider_CreateInstance @ 0x18020B2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCategoryProvider@@QEAA@XZ @ 0x1802060B4 (--0CCategoryProvider@@QEAA@XZ.c)
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x180209AF0 (-Release@CCategoryProvider@@UEAAKXZ.c)
 */

__int64 __fastcall CCategoryProvider_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCategoryProvider *v6; // rax
  CCategoryProvider *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCategoryProvider *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v7 = CCategoryProvider::CCategoryProvider(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180500380, a2, a3);
    CCategoryProvider::Release(v7);
  }
  return v5;
}
