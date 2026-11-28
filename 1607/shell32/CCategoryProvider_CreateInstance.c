/*
 * XREFs of CCategoryProvider_CreateInstance @ 0x1802BC490
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x18015D4F0 (-Release@CCategoryProvider@@UEAAKXZ.c)
 *     ??0CCategoryProvider@@QEAA@XZ @ 0x18015D680 (--0CCategoryProvider@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCategoryProvider_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCategoryProvider *v6; // rax
  CCategoryProvider *v7; // rbx
  unsigned int v8; // edx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCategoryProvider *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v7 = CCategoryProvider::CCategoryProvider(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18059D3D8, a2, a3);
    CCategoryProvider::Release(v7, v8);
  }
  return v5;
}
