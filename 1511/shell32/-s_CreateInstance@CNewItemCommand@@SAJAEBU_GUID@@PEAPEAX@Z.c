/*
 * XREFs of ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B4FB8
 * Callers:
 *     CNewItemCommand_CreateInstance @ 0x1804B5160 (CNewItemCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1804B1C30 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CNewItemCommand::s_CreateInstance(IID *riid, void **ppv)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    *v4 = &CNewItemCommand::`vftable'{for `CObjectWithSite'};
    v4[2] = &CNewItemCommand::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v4 + 6) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &`CNewItemCommand::QueryInterface'::`2'::qit, riid, ppv);
    CCopyMoveToChooseFolder::Release((CCopyMoveToChooseFolder *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
