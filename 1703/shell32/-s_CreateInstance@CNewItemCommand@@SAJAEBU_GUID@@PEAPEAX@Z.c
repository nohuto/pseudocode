/*
 * XREFs of ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800173EC
 * Callers:
 *     CNewItemCommand_CreateInstance @ 0x1800173E0 (CNewItemCommand_CreateInstance.c)
 * Callees:
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x180017360 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CNewItemCommand::s_CreateInstance(IID *riid, void **ppv)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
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
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = QISearch(v5, &`CNewItemCommand::QueryInterface'::`2'::qit, riid, ppv);
    CCopyMoveToChooseFolder::Release((CCopyMoveToChooseFolder *)v5);
  }
  return v6;
}
