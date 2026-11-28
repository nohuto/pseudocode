/*
 * XREFs of ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077E58
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180033280 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     _lambda_340d3e89bcaed4a48a40027253d5d88c_::operator() @ 0x1800752B8 (_lambda_340d3e89bcaed4a48a40027253d5d88c_--operator().c)
 *     _lambda_ac1eaa2b7a051d13eb24295bb5983013_::operator() @ 0x180075460 (_lambda_ac1eaa2b7a051d13eb24295bb5983013_--operator().c)
 *     _lambda_d681f08ada7d095ab48f30597ca7b485_::operator() @ 0x18007587C (_lambda_d681f08ada7d095ab48f30597ca7b485_--operator().c)
 *     _lambda_f4d20c48a9c958e92667a526b6d432ce_::operator() @ 0x180076080 (_lambda_f4d20c48a9c958e92667a526b6d432ce_--operator().c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180076274 (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 *     ?ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007707C (-ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180077114 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180077BFC (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18007817C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x180078240 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800784A8 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?BatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18007635C (-BatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@_NAEAK2@Z @ 0x180077688 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077990 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  DWORD v2; // r9d
  _FILETIME *p_pftDueTime; // rdx
  char v4; // r12
  __int64 v5; // r8
  __int64 *v6; // r15
  __int64 *v7; // rbx
  unsigned int v8; // r14d
  unsigned int dwLowDateTime; // esi
  const struct Microsoft::Diagnostics::ConditionalTimer *v10; // rdx
  unsigned int v11; // ecx
  __int64 *v12; // rax
  __int64 *i; // rax
  int v14; // eax
  DWORD v15; // r14d
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+38h] [rbp-30h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h]
  _Mtx_t v20; // [rsp+50h] [rbp-18h] BYREF
  char v21; // [rsp+58h] [rbp-10h]
  _FILETIME v22; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+50h]
  int v24; // [rsp+C0h] [rbp+58h]
  int v25; // [rsp+C8h] [rbp+60h]

  v19 = -2LL;
  v24 = -1;
  v25 = -1;
  if ( *((_BYTE *)this + 142) && Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(this)
    || *((_BYTE *)this + 140) )
  {
    goto LABEL_4;
  }
  v4 = Microsoft::Diagnostics::SystemStateManager::BatteryQuotaExceeded(this);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v20,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v6 = (__int64 *)*((_QWORD *)this + 11);
  v7 = (__int64 *)*v6;
  v8 = v24;
  dwLowDateTime = v25;
  while ( v7 != v6 )
  {
    v10 = (const struct Microsoft::Diagnostics::ConditionalTimer *)v7[8];
    if ( *((_BYTE *)v10 + 76) )
    {
      v22.dwLowDateTime = 0;
      v23 = 0;
      LOBYTE(v5) = v4;
      Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(this, v10, v5, (unsigned int *)&v22);
      if ( !v22.dwLowDateTime )
      {
        dwLowDateTime = 0;
        v8 = 0;
        break;
      }
      v11 = v22.dwLowDateTime + v23;
      if ( v22.dwLowDateTime + v23 < v22.dwLowDateTime )
        v11 = -1;
      if ( v11 < v8 )
        v8 = v11;
      if ( v22.dwLowDateTime < dwLowDateTime )
        dwLowDateTime = v22.dwLowDateTime;
    }
    if ( !*((_BYTE *)v7 + 25) )
    {
      v12 = (__int64 *)v7[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        do
        {
          v7 = v12;
          v12 = (__int64 *)*v12;
        }
        while ( !*((_BYTE *)v12 + 25) );
      }
    }
  }
  if ( v21 )
  {
    v14 = _Mtx_unlock(v20);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
  if ( !dwLowDateTime )
  {
    v22 = 0LL;
    v17 = 0LL;
    v2 = 0;
    p_pftDueTime = (_FILETIME *)&v17;
    goto LABEL_34;
  }
  if ( dwLowDateTime == -1 )
  {
LABEL_4:
    v2 = 0;
    p_pftDueTime = 0LL;
  }
  else
  {
    v15 = v8 - dwLowDateTime;
    if ( dwLowDateTime < 0x20 )
      dwLowDateTime = 32;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v22 = (_FILETIME)(10000LL * dwLowDateTime + *(_QWORD *)&SystemTimeAsFileTime);
    pftDueTime = v22;
    v2 = v15;
    p_pftDueTime = &pftDueTime;
  }
LABEL_34:
  SetThreadpoolTimer(*((PTP_TIMER *)this + 16), p_pftDueTime, 0, v2);
}
