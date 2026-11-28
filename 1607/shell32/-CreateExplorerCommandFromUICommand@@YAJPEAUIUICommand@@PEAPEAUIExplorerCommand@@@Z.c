/*
 * XREFs of ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1803EB6FC
 * Callers:
 *     ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x18000937C (-_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z.c)
 *     ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x18002C690 (-_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z.c)
 *     SHELL32_SHUICommandFromGUID @ 0x1802D7A90 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@CExplorerCommandOnUICommand@@UEAAKXZ @ 0x1803EC2A0 (-Release@CExplorerCommandOnUICommand@@UEAAKXZ.c)
 */

__int64 __fastcall CreateExplorerCommandFromUICommand(struct IUICommand *a1, struct IExplorerCommand **a2)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 6) = 1;
    *v4 = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommand'};
    v4[1] = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
    v4[2] = &CExplorerCommandOnUICommand::`vftable'{for `IObjectWithSite'};
    v4[4] = a1;
    if ( a1 )
      (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(
           v5,
           &`CExplorerCommandOnUICommand::QueryInterface'::`2'::qit,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           (void **)a2);
    CExplorerCommandOnUICommand::Release((CExplorerCommandOnUICommand *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
