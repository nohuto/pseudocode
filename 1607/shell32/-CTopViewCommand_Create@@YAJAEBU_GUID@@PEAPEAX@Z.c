/*
 * XREFs of ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18008E63C
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18002D23C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CTopViewCommand@@UEAAKXZ @ 0x18008E760 (-Release@CTopViewCommand@@UEAAKXZ.c)
 */

__int64 __fastcall CTopViewCommand_Create(const struct _GUID *a1, void **a2)
{
  _QWORD *v3; // rax
  void *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = DirectUI::HAllocAndZero((DirectUI *)0x50);
  v4 = v3;
  if ( v3 )
  {
    v3[1] = 0LL;
    v3[8] = 0LL;
    *v3 = &CTopViewCommand::`vftable'{for `CObjectWithSite'};
    v3[2] = &CTopViewCommand::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v3 + 6) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(v4, &`CNewItemCommand::QueryInterface'::`2'::qit, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a2);
    CTopViewCommand::Release((CTopViewCommand *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
