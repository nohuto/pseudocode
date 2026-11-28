/*
 * XREFs of ?Activate@CachedFileUpdateActivator@@UEAAJPEAUIShellItem@@@Z @ 0x1803BE220
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ @ 0x1803BE4EC (-CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ.c)
 */

__int64 __fastcall CachedFileUpdateActivator::Activate(CachedFileUpdateActivator *this, IShellItem *item)
{
  HRESULT ExplorerBrowser; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ExplorerBrowser = CachedFileUpdateActivator::CreateExplorerBrowser((CachedFileUpdateActivator *)((char *)this - 16));
  if ( ExplorerBrowser < 0 )
  {
    v5 = 29;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      ExplorerBrowser);
    return (unsigned int)ExplorerBrowser;
  }
  ExplorerBrowser = (*(__int64 (__fastcall **)(HWND__ *, IShellItem *, _QWORD))(*(_QWORD *)this->_hwnd + 112LL))(
                      this->_hwnd,
                      item,
                      0LL);
  if ( ExplorerBrowser < 0 )
  {
    v5 = 30;
    goto LABEL_3;
  }
  return 0LL;
}
