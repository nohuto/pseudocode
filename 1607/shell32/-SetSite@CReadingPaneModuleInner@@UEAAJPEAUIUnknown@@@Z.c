/*
 * XREFs of ?SetSite@CReadingPaneModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180118B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneModuleInner::SetSite(CReadingPaneModuleInner *this, struct IUnknown *a2)
{
  char *v2; // rdi
  IUnknown *v5; // rcx
  __int64 v6; // r14
  IUnknown *v8; // rcx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  if ( !a2 && *((int *)this + 32) >= 0 )
  {
    v5 = (IUnknown *)*((_QWORD *)this + 1);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v5,
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, *((unsigned int *)this + 33));
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  IUnknown_Set((IUnknown **)this + 1, a2);
  v6 = *((_QWORD *)this + 6);
  if ( v6 )
  {
    IUnknown_Set((IUnknown **)(v6 + 336), a2);
    IUnknown_SetSite(*(IUnknown **)(v6 + 320), *(IUnknown **)(v6 + 336));
  }
  if ( a2 )
  {
    v8 = (IUnknown *)*((_QWORD *)this + 1);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v8,
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
    {
      if ( this != (CReadingPaneModuleInner *)200 )
        v2 = (char *)this + 40;
      *((_DWORD *)this + 32) = (*(__int64 (__fastcall **)(void *, char *, char *))(*(_QWORD *)ppvOut + 32LL))(
                                 ppvOut,
                                 v2,
                                 (char *)this + 132);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  return 0LL;
}
