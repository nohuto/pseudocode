/*
 * XREFs of ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1802B9C14
 * Callers:
 *     ?Execute@CCommandStoreShimOverCommandFolder@@UEAAJXZ @ 0x1802B8F00 (-Execute@CCommandStoreShimOverCommandFolder@@UEAAJXZ.c)
 *     ?GetState@CCommandStoreShimOverCommandFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802B9050 (-GetState@CCommandStoreShimOverCommandFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18000DD20 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x1802B9B14 (-_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@P.c)
 *     ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@PEAUIShellView@@PEAPEAUIExplorerCommand@@@Z @ 0x1802B9CB8 (-_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@.c)
 *     ?_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x1802B9F34 (-_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IExplorerCommand **a2)
{
  struct IShellFolder *v4; // rdx
  int SpecifiedCommandFolderAndView; // ebx
  struct IShellView *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IShellFolder *v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  SpecifiedCommandFolderAndView = CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView(this, &v8, &v7);
  if ( SpecifiedCommandFolderAndView < 0 )
    SpecifiedCommandFolderAndView = CCommandStoreShimOverCommandFolder::_GetDefaultCommandFolderAndView(this, &v8, &v7);
  if ( SpecifiedCommandFolderAndView >= 0 )
    SpecifiedCommandFolderAndView = CCommandStoreShimOverCommandFolder::_GetExplorerCommandFromFolderViewCB(
                                      this,
                                      v4,
                                      v7,
                                      a2);
  ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&v7);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  return (unsigned int)SpecifiedCommandFolderAndView;
}
