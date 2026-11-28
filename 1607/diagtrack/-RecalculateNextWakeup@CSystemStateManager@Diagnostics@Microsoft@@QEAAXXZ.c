/*
 * XREFs of ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017534
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@Z @ 0x18000B560 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180016FAC (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x180017030 (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017384 (-ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1800466D0 (-StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     _lambda_09cc488848bba4fc2d57f05402720c8a_::operator() @ 0x1800480F8 (_lambda_09cc488848bba4fc2d57f05402720c8a_--operator().c)
 *     _lambda_310048efcdab269897770cbb36e78d7c_::operator() @ 0x180048290 (_lambda_310048efcdab269897770cbb36e78d7c_--operator().c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180080F40 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     _lambda_b3ad34f39449116b95c97d810dd44b72_::operator() @ 0x18009C398 (_lambda_b3ad34f39449116b95c97d810dd44b72_--operator().c)
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x18009CDF8 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 * Callees:
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800172EC (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001785C (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z @ 0x180017940 (-GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  bool v2; // r12
  Microsoft::Diagnostics::CSystemStateManager *v3; // rcx
  char v4; // r13
  int v5; // eax
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  unsigned int v8; // r15d
  unsigned int v9; // r14d
  bool v10; // al
  bool v11; // cl
  bool v12; // dl
  unsigned int v13; // ecx
  int v14; // eax
  DWORD v15; // r15d
  DWORD v16; // r9d
  _FILETIME *p_pftDueTime; // rdx
  _TP_TIMER *v18; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-30h] BYREF
  _FILETIME pftDueTime; // [rsp+50h] [rbp-28h] BYREF
  __int64 v22; // [rsp+58h] [rbp-20h]
  _Mtx_t v23; // [rsp+60h] [rbp-18h]
  char v24; // [rsp+68h] [rbp-10h]
  int v25; // [rsp+C0h] [rbp+48h]
  int v26; // [rsp+C8h] [rbp+50h]
  unsigned int v27; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v28; // [rsp+D8h] [rbp+60h] BYREF

  v22 = -2LL;
  v25 = -1;
  v26 = -1;
  if ( *((_BYTE *)this + 166) && !*((_BYTE *)this + 165) && *((_BYTE *)this + 160) || *((_BYTE *)this + 164) )
  {
    v16 = 0;
    p_pftDueTime = 0LL;
    v18 = (_TP_TIMER *)*((_QWORD *)this + 19);
  }
  else
  {
    v2 = Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(this);
    v4 = Microsoft::Diagnostics::CSystemStateManager::BatteryQuotaExceeded(v3);
    v23 = (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8);
    v5 = _Mtx_lock((Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
    if ( v5 )
      std::_Throw_C_error(v5);
    v24 = 1;
    v6 = (__int64 *)*((_QWORD *)this + 12);
    v7 = v6;
    v8 = -1;
    v9 = -1;
    while ( 1 )
    {
      v6 = (__int64 *)*v6;
      if ( v6 == v7 )
        break;
      if ( *(_BYTE *)(v6[3] + 68) )
      {
        v28 = 0;
        v27 = 0;
        if ( *((_BYTE *)this + 165) || *((_DWORD *)this + 206) == 2 )
        {
          v10 = 1;
        }
        else
        {
          v10 = *((_BYTE *)this + 162) != 0;
          v8 = v25;
          v9 = v26;
        }
        if ( *((_BYTE *)this + 165) )
        {
          v11 = 0;
        }
        else
        {
          v11 = *((_BYTE *)this + 160) != 0;
          v8 = v25;
          v9 = v26;
        }
        if ( *((_BYTE *)this + 165) )
        {
          v12 = 0;
        }
        else
        {
          v12 = *((_BYTE *)this + 161) != 0;
          v8 = v25;
          v9 = v26;
        }
        Microsoft::Diagnostics::CConditionalTimer::GetTimeToWakeup(
          (Microsoft::Diagnostics::CConditionalTimer *)v6[3],
          v12,
          !v2,
          !v10,
          v4,
          v11,
          &v27,
          &v28);
        if ( !v27 )
        {
          v9 = 0;
          v8 = 0;
          break;
        }
        v13 = v27 + v28;
        if ( v27 + v28 < v27 )
          v13 = -1;
        if ( v13 < v8 )
          v8 = v13;
        v25 = v8;
        if ( v27 < v9 )
          v9 = v27;
        v26 = v9;
      }
    }
    v14 = _Mtx_unlock(v23);
    if ( v14 )
      std::_Throw_C_error(v14);
    if ( v9 )
    {
      if ( v9 == -1 )
      {
        v16 = 0;
        p_pftDueTime = 0LL;
      }
      else
      {
        v15 = v8 - v9;
        if ( v9 < 0x20 )
          v9 = 32;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        pftDueTime = (_FILETIME)(10000LL * v9 + *(_QWORD *)&SystemTimeAsFileTime);
        v16 = v15;
        p_pftDueTime = &pftDueTime;
      }
    }
    else
    {
      v20 = 0LL;
      v16 = 0;
      p_pftDueTime = (_FILETIME *)&v20;
    }
    v18 = (_TP_TIMER *)*((_QWORD *)this + 19);
  }
  SetThreadpoolTimer(v18, p_pftDueTime, 0, v16);
}
