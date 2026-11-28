/*
 * XREFs of CDriveTypeCategorizer_CreateInstance @ 0x1802BC5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CStorageSystemTypeCategorizer@@UEAAKXZ @ 0x1802BAC60 (-Release@CStorageSystemTypeCategorizer@@UEAAKXZ.c)
 */

__int64 __fastcall CDriveTypeCategorizer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = &CStorageSystemTypeCategorizer::`vftable'{for `ICategorizer'};
    v6[1] = &CStorageSystemTypeCategorizer::`vftable'{for `IShellExtInit'};
    *((_DWORD *)v6 + 4) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B0020, a2, a3);
    CStorageSystemTypeCategorizer::Release((CStorageSystemTypeCategorizer *)v7);
  }
  return v5;
}
