/*
 * XREFs of ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08
 * Callers:
 *     _lambda_b2cf8919a28389db6df80e6916f51c24_::operator() @ 0x180001A20 (_lambda_b2cf8919a28389db6df80e6916f51c24_--operator().c)
 *     _lambda_1641bd6cb0a2a54dfb038ec2315ce706_::operator() @ 0x180001C48 (_lambda_1641bd6cb0a2a54dfb038ec2315ce706_--operator().c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18000C5A0 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C790 (-ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x180017350 (-StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180023240 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800771F0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     _lambda_6ff4a27b276ae3207714df3759bd33b8_::operator() @ 0x1800EC374 (_lambda_6ff4a27b276ae3207714df3759bd33b8_--operator().c)
 *     _lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_::operator() @ 0x1800EC770 (_lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_--operator().c)
 *     ?AddTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEBUConfig@CConditionalTimer@23@@Z @ 0x1800ECD34 (-AddTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEBUConfig@CConditional.c)
 *     ?ClearTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBG@Z @ 0x1800ECE04 (-ClearTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBG@Z.c)
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x1800ED4B4 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C6F0 (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeupForTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVCConditionalTimer@23@_NAEAK2@Z @ 0x18000C968 (-GetTimeToWakeupForTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVCConditionalTimer@2.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  char v2; // r12
  __int64 v3; // r8
  _QWORD *v4; // rbx
  _QWORD *v5; // rdi
  unsigned int v6; // r15d
  unsigned int dwLowDateTime; // r14d
  const struct Microsoft::Diagnostics::CConditionalTimer *v8; // rdx
  unsigned int v9; // ecx
  int v10; // eax
  DWORD v11; // r15d
  DWORD v12; // r9d
  _FILETIME *p_pftDueTime; // rdx
  _TP_TIMER *v14; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h]
  _Mtx_t v19; // [rsp+50h] [rbp-10h] BYREF
  char v20; // [rsp+58h] [rbp-8h]
  _FILETIME v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+48h] BYREF
  int v23; // [rsp+B0h] [rbp+50h]
  int v24; // [rsp+B8h] [rbp+58h]

  v18 = -2LL;
  v23 = -1;
  v24 = -1;
  if ( *((_BYTE *)this + 190) && !*((_BYTE *)this + 189) && *((_BYTE *)this + 184) || *((_BYTE *)this + 188) )
  {
    v12 = 0;
    p_pftDueTime = 0LL;
    v14 = (_TP_TIMER *)*((_QWORD *)this + 22);
  }
  else
  {
    v2 = Microsoft::Diagnostics::CSystemStateManager::BatteryQuotaExceeded(this);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v19,
      (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
    v4 = (_QWORD *)*((_QWORD *)this + 12);
    v5 = v4;
    v6 = v23;
    dwLowDateTime = v24;
    while ( 1 )
    {
      v4 = (_QWORD *)*v4;
      if ( v4 == v5 )
        break;
      v8 = (const struct Microsoft::Diagnostics::CConditionalTimer *)v4[3];
      if ( *((_BYTE *)v8 + 76) )
      {
        v21.dwLowDateTime = 0;
        v22 = 0;
        LOBYTE(v3) = v2;
        Microsoft::Diagnostics::CSystemStateManager::GetTimeToWakeupForTimer(this, v8, v3, (unsigned int *)&v21, &v22);
        if ( !v21.dwLowDateTime )
        {
          dwLowDateTime = 0;
          v6 = 0;
          break;
        }
        v9 = v21.dwLowDateTime + v22;
        if ( v21.dwLowDateTime + v22 < v21.dwLowDateTime )
          v9 = -1;
        if ( v9 < v6 )
          v6 = v9;
        if ( v21.dwLowDateTime < dwLowDateTime )
          dwLowDateTime = v21.dwLowDateTime;
      }
    }
    if ( v20 )
    {
      v10 = _Mtx_unlock(v19);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
    if ( dwLowDateTime )
    {
      if ( dwLowDateTime == -1 )
      {
        v12 = 0;
        p_pftDueTime = 0LL;
      }
      else
      {
        v11 = v6 - dwLowDateTime;
        if ( dwLowDateTime < 0x20 )
          dwLowDateTime = 32;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v21 = (_FILETIME)(10000LL * dwLowDateTime + *(_QWORD *)&SystemTimeAsFileTime);
        pftDueTime = v21;
        v12 = v11;
        p_pftDueTime = &pftDueTime;
      }
    }
    else
    {
      v21 = 0LL;
      v16 = 0LL;
      v12 = 0;
      p_pftDueTime = (_FILETIME *)&v16;
    }
    v14 = (_TP_TIMER *)*((_QWORD *)this + 22);
  }
  SetThreadpoolTimer(v14, p_pftDueTime, 0, v12);
}
