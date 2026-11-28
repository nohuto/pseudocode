/*
 * XREFs of CItemSetOperations_CreateInstance @ 0x180333610
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CItemSetOperations@@UEAAKXZ @ 0x1803331F0 (-Release@CItemSetOperations@@UEAAKXZ.c)
 */

__int64 __fastcall CItemSetOperations_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x90, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = &CItemSetOperations::`vftable'{for `CObjectWithSite'};
    v6[2] = &CItemSetOperations::`vftable'{for `IItemSetOperations'};
    v6[3] = &CItemSetOperations::`vftable'{for `IPersistIDList'};
    v6[4] = &CItemSetOperations::`vftable'{for `IObjectWithGITCookie'};
    *((_DWORD *)v6 + 10) = 1;
    v6[6] = 0LL;
    v6[7] = 100LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_DWORD *)v6 + 17) = 96;
    v6[9] = 0LL;
    *((_DWORD *)v6 + 20) = 0;
    v6[11] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[14] = 0LL;
    v6[15] = 0LL;
    v6[16] = 0LL;
    *((_DWORD *)v6 + 34) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B04D0, a2, a3);
    CItemSetOperations::Release((CItemSetOperations *)v7);
  }
  return v5;
}
