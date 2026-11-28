/*
 * XREFs of ?SetSite@CReadingPaneModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180008D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneModuleInner::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown *v4; // rbp
  IUnknown *v6; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 && *((int *)this + 32) >= 0 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           this[1],
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, *((unsigned int *)this + 33));
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  IUnknown_Set(this + 1, a2);
  v4 = this[6];
  if ( v4 )
  {
    IUnknown_Set((IUnknown **)&v4[42], a2);
    IUnknown_SetSite((IUnknown *)v4[40].lpVtbl, (IUnknown *)v4[42].lpVtbl);
  }
  if ( a2 )
  {
    v6 = this[1];
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v6,
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
      *((_DWORD *)this + 32) = (*(__int64 (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)ppvOut + 32LL))(
                                 ppvOut,
                                 (unsigned __int64)(this + 5) & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 25) >> 64),
                                 (char *)this + 132);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  return 0LL;
}
