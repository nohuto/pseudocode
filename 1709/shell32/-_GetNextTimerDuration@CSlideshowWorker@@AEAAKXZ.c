/*
 * XREFs of ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x1804C1568
 * Callers:
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804C07E0 (-LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804C0AF0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804C0E20 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x1804C1CD4 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1804C42B4 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z @ 0x1804C42CC (-GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_GetNextTimerDuration(CSlideshowWorker *this)
{
  unsigned int v2; // ebx
  CSlideshowSettings *v3; // rcx
  signed int Interval; // esi
  unsigned __int64 dwLowDateTime; // rdi
  int LastTickTime; // eax
  _FILETIME v7; // r14
  unsigned __int64 v8; // rdx
  unsigned int Tick; // ecx
  unsigned int v10; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME v13; // [rsp+48h] [rbp+10h]

  v2 = 0;
  Interval = CSlideshowSettings::GetInterval(
               (CSlideshowWorker *)((char *)this + 16),
               (unsigned int *)&SystemTimeAsFileTime);
  if ( Interval >= 0 )
  {
    dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    if ( SystemTimeAsFileTime.dwLowDateTime >= 0x493E0 )
    {
      LastTickTime = CSlideshowSettings::GetLastTickTime(v3, (unsigned __int64 *)&SystemTimeAsFileTime);
      v7 = SystemTimeAsFileTime;
      if ( LastTickTime < 0 )
        v7 = 0LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v8 = 0LL;
      v13 = SystemTimeAsFileTime;
      if ( *(_QWORD *)&SystemTimeAsFileTime > *(unsigned __int64 *)&v7 )
      {
        Interval = 0;
        v8 = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v7) / 0x2710uLL;
      }
      Tick = 10;
      if ( dwLowDateTime > v8 )
      {
        v10 = -1;
        if ( v8 <= 0xFFFFFFFF )
          v10 = v8;
        Interval = v8 > 0xFFFFFFFF ? 0x80070216 : 0;
        if ( v8 <= 0xFFFFFFFF )
        {
          if ( (unsigned int)dwLowDateTime < v10 )
            return v2;
          Interval = 0;
          Tick = CSlideshowWorker::_RoundNextTick(this, dwLowDateTime - v10);
        }
      }
      if ( Interval >= 0 )
        return Tick;
    }
    else
    {
      return CSlideshowWorker::_RoundNextTick(this, SystemTimeAsFileTime.dwLowDateTime);
    }
  }
  return v2;
}
