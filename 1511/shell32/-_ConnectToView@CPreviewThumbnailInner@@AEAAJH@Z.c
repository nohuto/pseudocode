/*
 * XREFs of ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x18001DECC
 * Callers:
 *     ?SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z @ 0x18001E110 (-SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180117BD4 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_ConnectToView(IUnknown *this, int a2)
{
  IUnknown *v2; // rsi
  HRESULT v3; // edi
  IUnknown *lpVtbl; // rcx
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  v2 = this;
  if ( a2 )
  {
    lpVtbl = (IUnknown *)this[26].lpVtbl;
    ppvOut = 0LL;
    v3 = IUnknown_QueryService(lpVtbl, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
    if ( v3 >= 0 )
    {
      punkTarget = 0LL;
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             0LL,
             &GUID_00020400_0000_0000_c000_000000000046,
             &punkTarget);
      if ( v3 >= 0 )
      {
        v3 = ConnectToConnectionPoint(
               v2 + 27,
               &DIID_DShellFolderViewEvents,
               1,
               punkTarget,
               (DWORD *)&v2[38].lpVtbl + 1,
               0LL);
        if ( v3 >= 0 )
          IUnknown_Set((IUnknown **)&v2[39], punkTarget);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punkTarget);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  else
  {
    if ( this )
      this += 27;
    v3 = ConnectToConnectionPoint(
           this,
           &DIID_DShellFolderViewEvents,
           0,
           (IUnknown *)v2[39].lpVtbl,
           (DWORD *)&v2[38].lpVtbl + 1,
           0LL);
    SafeRelease<IDispatch>(&v2[39]);
    v2[39].lpVtbl = 0LL;
  }
  return (unsigned int)v3;
}
