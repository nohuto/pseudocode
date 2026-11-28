/*
 * XREFs of ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x180066C70
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180066CBC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1805588A0 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 */

void __fastcall CSlideshow::_UninstallFileChangeNotification(CSlideshow *this)
{
  _TP_TIMER *v2; // rcx
  ULONG v3; // ecx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 9), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 9));
    *((_QWORD *)this + 9) = 0LL;
  }
  v3 = *((_DWORD *)this + 16);
  if ( v3 )
  {
    SHChangeNotifyDeregister(v3);
    *((_DWORD *)this + 16) = 0;
  }
}
