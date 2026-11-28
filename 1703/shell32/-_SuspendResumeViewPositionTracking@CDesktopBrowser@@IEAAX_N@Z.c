/*
 * XREFs of ?_SuspendResumeViewPositionTracking@CDesktopBrowser@@IEAAX_N@Z @ 0x18041FDFC
 * Callers:
 *     ?_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ @ 0x18041F6E4 (-_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007CCD4 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopBrowser::_SuspendResumeViewPositionTracking(CDesktopBrowser *this, unsigned __int8 a2)
{
  struct IUnknown *v2; // rcx
  void *v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (struct IUnknown *)*((_QWORD *)this + 20);
  v4 = 0LL;
  if ( (int)IUnknown_QueryObject(v2, &OID_ListControl, &GUID_db84d2e4_0571_4e49_be5b_8937af04f36c, &v4) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, a2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v4);
}
