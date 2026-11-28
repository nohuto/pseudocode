/*
 * XREFs of ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800172EC
 * Callers:
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017534 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x180017740 (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 * Callees:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     Template_t @ 0x180048384 (Template_t.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryInfo@123@@Z @ 0x18009CA40 (-GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryI.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CSystemStateManager::BatteryQuotaExceeded(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // rbx
  ULONGLONG TickCount64; // rsi
  char v6; // bl
  char v7; // r14
  __int64 v8; // rcx
  unsigned __int8 Src[8]; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B8h] BYREF
  ULONGLONG v11; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v12[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v13[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v14[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v15[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v16[3]; // [rsp+A0h] [rbp-68h] BYREF
  int v17; // [rsp+B8h] [rbp-50h] BYREF
  int v18; // [rsp+C8h] [rbp-40h] BYREF
  int v19; // [rsp+D8h] [rbp-30h] BYREF
  int v20; // [rsp+E8h] [rbp-20h] BYREF
  int v21; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v22; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v23[8]; // [rsp+118h] [rbp+10h] BYREF
  int v24[40]; // [rsp+120h] [rbp+18h] BYREF
  int v25[14]; // [rsp+1C0h] [rbp+B8h] BYREF

  v16[2] = -2LL;
  v2 = *((_QWORD *)this + 21);
  v3 = *((_QWORD *)this + 25);
  if ( (v2 & 1) != 0 )
  {
    if ( (v3 & 1) == 0 && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
      Template_t(this, &Service_PowerLimitExceeded, 0LL);
    return 0;
  }
  if ( (v3 & 1) == 0 )
    return 1;
  if ( abs64((v3 >> 1) - GetTickCount64()) < 0x493E0 )
    return 0;
  TickCount64 = GetTickCount64();
  v6 = 0;
  Src[0] = 0;
  while ( _interlockedbittestandset((volatile signed __int32 *)this + 52, 0) )
    ;
  v22 = *(_OWORD *)((char *)this + 212);
  *((_DWORD *)this + 52) = 0;
  if ( !Microsoft::Diagnostics::CSystemStateManager::GetBatteryPercentageConsumption(
          Src,
          (struct Microsoft::Diagnostics::CSystemStateManager::BatteryInfo *)&v22) )
  {
    _InterlockedExchange64((volatile __int64 *)this + 25, (2 * TickCount64) | 1);
    return 0;
  }
  if ( Src[0] <= *((_BYTE *)this + 167) )
  {
    v7 = 0;
    v6 = 1;
  }
  else
  {
    v7 = 1;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD))Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent)(
      v23,
      L"SystemStateManager_BatteryThresholdExceeded_1",
      0x800000000000LL,
      0LL,
      0,
      0,
      SystemTimeAsFileTime);
    v12[0] = (__int64)L"batteryPercentageConsumption";
    v12[1] = 28LL;
    JsonBuilder::AddValue((int)v24, (int)&v17, 0, (int)v25, (__int64)v12, 246, 1, Src);
    Src[1] = *((_BYTE *)this + 167);
    v13[0] = (__int64)L"batteryPercentageThreshold";
    v13[1] = 26LL;
    JsonBuilder::AddValue((int)v24, (int)&v18, 0, (int)v25, (__int64)v13, 246, 1, &Src[1]);
    v14[0] = (__int64)L"batteryCapacityMwh";
    v14[1] = 18LL;
    JsonBuilder::AddValue((int)v24, (int)&v19, 0, (int)v25, (__int64)v14, 246, 4, &v22);
    v15[0] = (__int64)L"batteryCapacityHr";
    v15[1] = 17LL;
    JsonBuilder::AddValue((int)v24, (int)&v20, 0, (int)v25, (__int64)v15, 247, 4, (char *)&v22 + 4);
    v11 = TickCount64 - (v2 >> 1);
    v16[0] = (__int64)L"batterySesssionMilliseconds";
    v16[1] = 27LL;
    JsonBuilder::AddValue((int)v24, (int)&v21, 0, (int)v25, (__int64)v16, 246, 8, &v11);
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v23,
      1);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v23);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
      Template_t(v8, &Service_PowerLimitExceeded, 1LL);
  }
  _InterlockedExchange64((volatile __int64 *)this + 25, (2 * TickCount64) | v6 & 1);
  return v7;
}
