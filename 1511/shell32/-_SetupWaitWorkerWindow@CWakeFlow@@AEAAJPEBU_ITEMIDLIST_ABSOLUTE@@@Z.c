/*
 * XREFs of ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048B8E0
 * Callers:
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x18048AFB0 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x18006BA70 (SHChangeNotifyRegister.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180126C18 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CleanupWaitWorkerWindow@CWakeFlow@@AEAAXXZ @ 0x18048B3B4 (-_CleanupWaitWorkerWindow@CWakeFlow@@AEAAXXZ.c)
 */

__int64 __fastcall CWakeFlow::_SetupWaitWorkerWindow(CWakeFlow *this, ITEMIDLIST *a2)
{
  int WorkerWindow; // ebx
  HWND v5; // rcx
  ULONG v6; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow((CWakeFlow *)((char *)this + 24), (HWND)a2);
  if ( WorkerWindow >= 0 )
  {
    v5 = (HWND)*((_QWORD *)this + 4);
    pshcne.fRecursive = 0;
    pshcne.pidl = a2;
    v6 = SHChangeNotifyRegister(v5, 32771, 67254303, 0x4D0u, 1, &pshcne);
    *((_DWORD *)this + 12) = v6;
    if ( v6 )
    {
      return 0;
    }
    else
    {
      WorkerWindow = ResultFromKnownLastError();
      if ( WorkerWindow < 0 )
        CWakeFlow::_CleanupWaitWorkerWindow(this);
    }
  }
  return (unsigned int)WorkerWindow;
}
