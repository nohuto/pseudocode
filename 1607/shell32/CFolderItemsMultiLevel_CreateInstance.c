/*
 * XREFs of CFolderItemsMultiLevel_CreateInstance @ 0x180506F90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x180506B00 (-Release@CFolderItemsMultiLevel@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *((_DWORD *)v6 + 16) = 1;
    v6[6] = &IID_FolderItems3;
    v6[7] = &LIBID_Shell32;
    v6[9] = 0LL;
    *v6 = &CFolderItemsMultiLevel::`vftable'{for `FolderItems3'};
    v6[1] = &CFolderItemsMultiLevel::`vftable'{for `IPersistFolder'};
    v6[2] = &CFolderItemsMultiLevel::`vftable'{for `CObjectWithSite'};
    v6[4] = &CFolderItemsMultiLevel::`vftable'{for `IInsertItem'};
    v6[5] = &CFolderItemsMultiLevel::`vftable'{for `CImpIDispatch'};
    *((_DWORD *)v6 + 20) = 1;
    v6[11] = 0LL;
    v6[12] = 0LL;
    *((_DWORD *)v6 + 26) = 0;
    v6[14] = 0LL;
    *((_DWORD *)v6 + 30) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B2830, a2, a3);
    CFolderItemsMultiLevel::Release((CFolderItemsMultiLevel *)v7);
  }
  return v5;
}
