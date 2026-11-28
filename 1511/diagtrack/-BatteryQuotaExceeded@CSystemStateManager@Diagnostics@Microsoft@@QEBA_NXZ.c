/*
 * XREFs of ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DB70
 * Callers:
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x18001D60C (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D81C (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@AEBA_NAEAEAEBUAcPowerState@123@@Z @ 0x180082830 (-GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@AEBA_NAEAEAEBUAcPowe.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CSystemStateManager::BatteryQuotaExceeded(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  char v2; // r14
  __int64 v3; // xmm6_8
  __int64 v4; // rdi
  signed __int64 v6; // rsi
  __int64 v7; // rsi
  Microsoft::Diagnostics::CSystemStateManager *v8; // rcx
  unsigned __int8 v9; // al
  char v10; // [rsp+28h] [rbp-E0h]
  unsigned __int8 Src[8]; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B8h] BYREF
  _FILETIME v13; // [rsp+58h] [rbp-B0h] BYREF
  _FILETIME v14; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v15; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v16[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v17[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v18[2]; // [rsp+90h] [rbp-78h] BYREF
  char *v19; // [rsp+A0h] [rbp-68h] BYREF
  char v20; // [rsp+A8h] [rbp-60h]
  __int64 v21[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v22[3]; // [rsp+C0h] [rbp-48h] BYREF
  int v23; // [rsp+D8h] [rbp-30h] BYREF
  int v24; // [rsp+E8h] [rbp-20h] BYREF
  int v25; // [rsp+F8h] [rbp-10h] BYREF
  int v26; // [rsp+108h] [rbp+0h] BYREF
  int v27; // [rsp+118h] [rbp+10h] BYREF
  __int128 v28; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v29[8]; // [rsp+138h] [rbp+30h] BYREF
  int v30[30]; // [rsp+140h] [rbp+38h] BYREF
  int v31[12]; // [rsp+1B8h] [rbp+B0h] BYREF

  v22[2] = -2LL;
  v19 = (char *)this + 176;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v2 = 1;
  v20 = 1;
  v28 = *((_OWORD *)this + 10);
  v3 = v28;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v19);
  v4 = 0LL;
  if ( !v3 )
    return 0;
  _m_prefetchw((char *)this + 216);
  v6 = _InterlockedOr64((volatile signed __int64 *)this + 27, 0LL);
  if ( v6 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( abs64(v6 - *(_QWORD *)&SystemTimeAsFileTime) < 0xB2D05E00 )
      return 0;
    GetSystemTimeAsFileTime(&v14);
    v7 = (__int64)v14;
    Src[0] = 0;
    if ( !Microsoft::Diagnostics::CSystemStateManager::GetBatteryPercentageConsumption(
            v8,
            Src,
            (const struct Microsoft::Diagnostics::CSystemStateManager::AcPowerState *)&v28) )
    {
      _InterlockedExchange64((volatile __int64 *)this + 27, v7);
      return 0;
    }
    _m_prefetchw((char *)this + 152);
    v9 = _InterlockedOr((volatile signed __int32 *)this + 38, 0);
    if ( Src[0] <= v9 )
    {
      v2 = 0;
      v4 = v7;
    }
    else
    {
      GetSystemTimeAsFileTime(&v13);
      v10 = 0;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _DWORD, _QWORD))Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent)(
        v29,
        L"SystemStateManager_BatteryThresholdExceeded_1",
        0x800000000000LL,
        0LL,
        v10,
        2,
        v13);
      v16[0] = (__int64)L"batteryPercentageConsumption";
      v16[1] = 28LL;
      JsonBuilder::AddValue((int)v30, (int)&v26, 0, (int)v31, (__int64)v16, 248, 1, Src);
      _m_prefetchw((char *)this + 152);
      Src[1] = _InterlockedOr((volatile signed __int32 *)this + 38, 0);
      v21[0] = (__int64)L"batteryPercentageThreshold";
      v21[1] = 26LL;
      JsonBuilder::AddValue((int)v30, (int)&v23, 0, (int)v31, (__int64)v21, 248, 1, &Src[1]);
      v22[0] = (__int64)L"batteryCapacityMwh";
      v22[1] = 18LL;
      JsonBuilder::AddValue((int)v30, (int)&v25, 0, (int)v31, (__int64)v22, 248, 4, (char *)&v28 + 8);
      v18[0] = (__int64)L"batteryCapacityHr";
      v18[1] = 17LL;
      JsonBuilder::AddValue((int)v30, (int)&v27, 0, (int)v31, (__int64)v18, 249, 4, (char *)&v28 + 12);
      v15 = (v7 - (__int64)v28) / 0x2710uLL;
      v17[0] = (__int64)L"batterySesssionMilliseconds";
      v17[1] = 27LL;
      JsonBuilder::AddValue((int)v30, (int)&v24, 0, (int)v31, (__int64)v17, 248, 8, &v15);
      Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v29,
        1);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v29);
    }
    _InterlockedExchange64((volatile __int64 *)this + 27, v4);
  }
  return v2;
}
