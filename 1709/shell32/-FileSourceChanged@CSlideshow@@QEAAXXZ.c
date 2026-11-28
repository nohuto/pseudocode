/*
 * XREFs of ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x1804C0508
 * Callers:
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804465FC (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800B6F34 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1804C0C04 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 */

void __fastcall CSlideshow::FileSourceChanged(PVOID pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  CSlideshowWorker *v3; // [rsp+38h] [rbp+10h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( (unsigned int)CSlideshow::IsRunning((CSlideshow *)pv, &v3) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)v3 + 2, 1, 0) )
    {
      if ( *((_QWORD *)pv + 9)
        || (ThreadpoolTimer = CreateThreadpoolTimer(CSlideshow::s_NotificatonTimerCB, pv, 0LL),
            (*((_QWORD *)pv + 9) = ThreadpoolTimer) != 0LL) )
      {
        pftDueTime.dwHighDateTime = -1;
        pftDueTime.dwLowDateTime = -50000000;
        _InterlockedAdd((volatile signed __int32 *)pv, 1u);
        SetThreadpoolTimer(*((PTP_TIMER *)pv + 9), &pftDueTime, 0, 0);
      }
    }
  }
  if ( v3 )
    CSlideshowWorker::Release(v3);
}
