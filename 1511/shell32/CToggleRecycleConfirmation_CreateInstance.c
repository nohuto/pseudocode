/*
 * XREFs of CToggleRecycleConfirmation_CreateInstance @ 0x180277B20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1804B1C30 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CToggleRecycleConfirmation_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = &CCopyMoveToChooseFolder::`vftable'{for `CObjectWithSite'};
    v6[2] = &CToggleRecyclePromptCommand::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v6 + 6) = 1;
    *((_BYTE *)v6 + 28) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit, a2, a3);
    CCopyMoveToChooseFolder::Release((CCopyMoveToChooseFolder *)v7);
  }
  return v5;
}
