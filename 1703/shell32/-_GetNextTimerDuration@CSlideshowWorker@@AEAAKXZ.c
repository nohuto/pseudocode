/*
 * XREFs of ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x1804BF344
 * Callers:
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BE5C0 (-LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BE8D0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BEC00 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x1804BFA84 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1804C1FF4 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z @ 0x1804C200C (-GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_GetNextTimerDuration(CSlideshowWorker *this)
{
  unsigned int v2; // edi
  CSlideshowSettings *v3; // rcx
  unsigned __int64 dwLowDateTime; // rbx
  int LastTickTime; // eax
  _FILETIME v6; // rbp
  unsigned __int64 v7; // rdx
  unsigned int v8; // ecx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME v11; // [rsp+48h] [rbp+10h]

  v2 = 0;
  if ( (int)CSlideshowSettings::GetInterval(
              (CSlideshowWorker *)((char *)this + 16),
              (unsigned int *)&SystemTimeAsFileTime) >= 0 )
  {
    dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    if ( SystemTimeAsFileTime.dwLowDateTime < 0x493E0 )
      return CSlideshowWorker::_RoundNextTick(this, SystemTimeAsFileTime.dwLowDateTime);
    LastTickTime = CSlideshowSettings::GetLastTickTime(v3, (unsigned __int64 *)&SystemTimeAsFileTime);
    v6 = SystemTimeAsFileTime;
    if ( LastTickTime < 0 )
      v6 = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v7 = 0LL;
    v11 = SystemTimeAsFileTime;
    if ( *(_QWORD *)&SystemTimeAsFileTime > *(unsigned __int64 *)&v6 )
      v7 = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v6) / 0x2710uLL;
    v8 = 10;
    if ( dwLowDateTime <= v7 )
      return v8;
    if ( v7 <= 0xFFFFFFFF && (unsigned int)dwLowDateTime >= (unsigned int)v7 )
      return CSlideshowWorker::_RoundNextTick(this, dwLowDateTime - v7);
  }
  return v2;
}
