/*
 * XREFs of ?Activate@CachedFileUpdateActivator@@UEAAJPEAUIShellItem@@@Z @ 0x1804A5610
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ @ 0x1804A58D0 (-CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ.c)
 */

__int64 __fastcall CachedFileUpdateActivator::Activate(CachedFileUpdateActivator *this, struct IShellItem *a2)
{
  int ExplorerBrowser; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ExplorerBrowser = CachedFileUpdateActivator::CreateExplorerBrowser((CachedFileUpdateActivator *)((char *)this - 16));
  v5 = ExplorerBrowser;
  if ( ExplorerBrowser < 0 )
  {
    v6 = 29LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      (const char *)(unsigned int)ExplorerBrowser);
    return v5;
  }
  ExplorerBrowser = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(**((_QWORD **)this + 6) + 112LL))(
                      *((_QWORD *)this + 6),
                      a2,
                      0LL);
  v5 = ExplorerBrowser;
  if ( ExplorerBrowser < 0 )
  {
    v6 = 30LL;
    goto LABEL_3;
  }
  return 0LL;
}
