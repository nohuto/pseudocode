/*
 * XREFs of CItemSetOperations_CreateInstance @ 0x1803C5350
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CItemSetOperations@@UEAAKXZ @ 0x1803C4EE0 (-Release@CItemSetOperations@@UEAAKXZ.c)
 */

__int64 __fastcall CItemSetOperations_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x90);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[6] = 0LL;
    v6[9] = 0LL;
    v6[11] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[14] = 0LL;
    v6[15] = 0LL;
    v6[16] = 0LL;
    *v6 = &CItemSetOperations::`vftable'{for `CObjectWithSite'};
    v6[2] = &CItemSetOperations::`vftable'{for `IItemSetOperations'};
    v6[3] = &CItemSetOperations::`vftable'{for `IPersistIDList'};
    v6[4] = &CItemSetOperations::`vftable'{for `IObjectWithGITCookie'};
    *((_DWORD *)v6 + 10) = 1;
    *((_DWORD *)v6 + 14) = 100;
    *((_DWORD *)v6 + 17) = 96;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180623A30, a2, a3);
    CItemSetOperations::Release((CItemSetOperations *)v7);
  }
  return v5;
}
