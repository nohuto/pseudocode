/*
 * XREFs of ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803C06FC
 * Callers:
 *     ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803BFC90 (-LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 *     ?LoadHistoryPosition@CExplorerBrowser@@UEAAJPEAGK@Z @ 0x1803BFD00 (-LoadHistoryPosition@CExplorerBrowser@@UEAAJPEAGK@Z.c)
 *     ?SetPositionCookie@CExplorerBrowser@@UEAAJK@Z @ 0x1803C04B0 (-SetPositionCookie@CExplorerBrowser@@UEAAJK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x18012C2DC (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x18012D4D4 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseInViewFromTL(
        IUnknown *this,
        unsigned int a2,
        struct IStream *a3,
        struct IBindCtx *a4)
{
  int updated; // esi
  __int64 v9; // rax
  int v10; // eax
  __int64 *v12; // [rsp+20h] [rbp-48h] BYREF

  updated = -2147418113;
  if ( this[37].lpVtbl )
  {
    updated = CExplorerBrowser::_UpdateTravelLog(this, 1u, 0);
    if ( updated >= 0 )
    {
      updated = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, GUID *, __int64 **))this[37].lpVtbl->QueryInterface
                 + 15))(
                  this[37].lpVtbl,
                  0LL,
                  &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                  &v12);
      if ( updated >= 0 )
      {
        v9 = *v12;
        if ( a3 )
          v10 = (*(__int64 (__fastcall **)(__int64 *, struct IStream *, struct IBindCtx *))(v9 + 32))(v12, a3, a4);
        else
          v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v9 + 48))(v12, a2);
        updated = v10;
        (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
        if ( updated >= 0 )
          CExplorerBrowser::_NavigateNotifySuccess((CExplorerBrowser *)this);
      }
    }
  }
  return (unsigned int)updated;
}
