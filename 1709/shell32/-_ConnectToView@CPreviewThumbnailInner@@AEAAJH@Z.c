/*
 * XREFs of ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x180002E04
 * Callers:
 *     ?SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800030F0 (-SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180026250 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_ConnectToView(CPreviewThumbnailInner *this, int a2)
{
  _QWORD *v3; // rbx
  HRESULT v4; // esi
  IUnknown *v6; // rcx
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v6 = (IUnknown *)*((_QWORD *)this + 26);
    ppvOut = 0LL;
    v4 = IUnknown_QueryService(v6, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
    if ( v4 >= 0 )
    {
      punkTarget = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             0LL,
             &GUID_00020400_0000_0000_c000_000000000046,
             &punkTarget);
      if ( v4 >= 0 )
      {
        v4 = ConnectToConnectionPoint(
               (IUnknown *)(((unsigned __int64)this + 216) & -(__int64)(this != 0LL)),
               &DIID_DShellFolderViewEvents,
               1,
               punkTarget,
               (DWORD *)this + 77,
               0LL);
        if ( v4 >= 0 )
          IUnknown_Set((IUnknown **)this + 39, punkTarget);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punkTarget);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  else
  {
    v3 = (_QWORD *)((char *)this + 312);
    v4 = ConnectToConnectionPoint(
           (IUnknown *)(((unsigned __int64)this + 216) & -(__int64)(this != 0LL)),
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 39),
           (DWORD *)this + 77,
           0LL);
    SafeRelease<IDispatch>(v3);
    *v3 = 0LL;
  }
  return (unsigned int)v4;
}
