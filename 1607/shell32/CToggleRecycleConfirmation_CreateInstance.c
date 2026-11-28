/*
 * XREFs of CToggleRecycleConfirmation_CreateInstance @ 0x180014FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x18000C3C0 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CToggleRecycleConfirmation_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = &CToggleRecyclePromptCommand::`vftable'{for `CObjectWithSite'};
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
    v5 = QISearch(v7, &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, a2, a3);
    CCopyMoveToChooseFolder::Release((CCopyMoveToChooseFolder *)v7);
  }
  return v5;
}
