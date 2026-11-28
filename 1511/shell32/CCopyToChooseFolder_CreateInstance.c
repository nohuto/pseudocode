/*
 * XREFs of CCopyToChooseFolder_CreateInstance @ 0x1804B7610
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1804B1C30 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CCopyToChooseFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    *v5 = &CCopyMoveToChooseFolder::`vftable'{for `CObjectWithSite'};
    v5[2] = &CCopyMoveToChooseFolder::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v5 + 6) = 1;
    *((_BYTE *)v5 + 28) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = -2147024882;
  if ( v6 )
  {
    v7 = QISearch(v6, &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit, a2, a3);
    CCopyMoveToChooseFolder::Release((CCopyMoveToChooseFolder *)v6);
  }
  return v7;
}
