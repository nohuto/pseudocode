/*
 * XREFs of ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D81C
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x180003F30 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 *     ?WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18001ACB0 (-WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18001D594 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001D754 (-ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x1800404BC (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?StaticPdcCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x18006C2C0 (-StaticPdcCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 * Callees:
 *     ?GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z @ 0x18001D9E4 (-GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z.c)
 *     ?DeviceOnBatterySaver@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DA98 (-DeviceOnBatterySaver@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DAD0 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAC@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DB20 (-DeviceOnAC@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DB70 (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  _FILETIME *p_pftDueTime; // rdx
  bool v3; // r13
  _QWORD *v4; // rdi
  unsigned int v5; // r15d
  unsigned int dwLowDateTime; // r14d
  _QWORD *i; // rbx
  bool v8; // al
  bool v9; // r9
  bool v10; // r10
  Microsoft::Diagnostics::CConditionalTimer *v11; // r11
  unsigned int v12; // ecx
  DWORD v13; // r15d
  DWORD v14; // r9d
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+48h] [rbp-30h] BYREF
  _FILETIME pftDueTime; // [rsp+50h] [rbp-28h] BYREF
  char *v20; // [rsp+58h] [rbp-20h] BYREF
  char v21; // [rsp+60h] [rbp-18h]
  _FILETIME v22; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v23; // [rsp+C8h] [rbp+50h] BYREF
  int v24; // [rsp+D0h] [rbp+58h]
  int v25; // [rsp+D8h] [rbp+60h]

  p_pftDueTime = 0LL;
  v24 = -1;
  v25 = -1;
  if ( *((_BYTE *)this + 149) )
  {
    if ( !*((_BYTE *)this + 148) )
    {
      _m_prefetchw((char *)this + 128);
      v15 = *((_DWORD *)this + 32);
      do
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange((volatile signed __int32 *)this + 32, v15, v15);
      }
      while ( v16 != v15 );
      if ( v15 )
        goto LABEL_21;
    }
  }
  _m_prefetchw((char *)this + 144);
  if ( _InterlockedOr((volatile signed __int32 *)this + 36, 0) )
  {
LABEL_21:
    v14 = 0;
  }
  else
  {
    Microsoft::Diagnostics::CSystemStateManager::DeviceOnAC(this);
    v3 = Microsoft::Diagnostics::CSystemStateManager::BatteryQuotaExceeded(this);
    v20 = (char *)this + 8;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
    v4 = (_QWORD *)*((_QWORD *)this + 6);
    v5 = v24;
    dwLowDateTime = v25;
    v21 = 1;
    for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
    {
      if ( *(_BYTE *)(i[3] + 64LL) )
      {
        v23 = 0;
        v22.dwLowDateTime = 0;
        Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(this);
        v8 = Microsoft::Diagnostics::CSystemStateManager::DeviceOnBatterySaver(this);
        Microsoft::Diagnostics::CConditionalTimer::GetTimeToWakeup(v11, v8, v10, v9, v3, (unsigned int *)&v22, &v23);
        if ( !v22.dwLowDateTime )
        {
          dwLowDateTime = 0;
          v5 = 0;
          break;
        }
        v12 = v22.dwLowDateTime + v23;
        if ( v22.dwLowDateTime + v23 < v22.dwLowDateTime )
          v12 = -1;
        if ( v12 < v5 )
          v5 = v12;
        if ( v22.dwLowDateTime < dwLowDateTime )
          dwLowDateTime = v22.dwLowDateTime;
      }
    }
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v20);
    if ( dwLowDateTime )
    {
      if ( dwLowDateTime == -1 )
      {
        v14 = 0;
        p_pftDueTime = 0LL;
      }
      else
      {
        v13 = v5 - dwLowDateTime;
        if ( dwLowDateTime < 0x20 )
          dwLowDateTime = 32;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v14 = v13;
        v22 = (_FILETIME)(10000LL * dwLowDateTime + *(_QWORD *)&SystemTimeAsFileTime);
        p_pftDueTime = &pftDueTime;
        pftDueTime = v22;
      }
    }
    else
    {
      v22 = 0LL;
      p_pftDueTime = (_FILETIME *)&v18;
      v14 = 0;
      v18 = 0LL;
    }
  }
  SetThreadpoolTimer(*((PTP_TIMER *)this + 15), p_pftDueTime, 0, v14);
}
