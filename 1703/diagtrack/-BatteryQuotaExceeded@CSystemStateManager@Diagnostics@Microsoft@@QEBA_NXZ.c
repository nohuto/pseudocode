/*
 * XREFs of ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C6F0
 * Callers:
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x18000CB64 (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     ?GetNextWakeupTimeForTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEA_NAEAK@Z @ 0x1800ED1F0 (-GetNextWakeupTimeForTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEA_NAEAK@Z.c)
 * Callees:
 *     Template_t @ 0x180001F80 (Template_t.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E478 (-LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryInfo@123@@Z @ 0x1800ECEDC (-GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryI.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CSystemStateManager::BatteryQuotaExceeded(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // rbx
  char v5; // si
  ULONGLONG TickCount64; // r12
  char v7; // bl
  char v8; // si
  __int64 v9; // rcx
  __int64 v10; // rax
  char v11; // r14
  unsigned __int8 v12; // r13
  unsigned __int8 Src[8]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h]
  ULONGLONG v15; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v17[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v18[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v19[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v20[4]; // [rsp+A0h] [rbp-68h] BYREF
  int v21; // [rsp+C0h] [rbp-48h] BYREF
  int v22; // [rsp+D0h] [rbp-38h] BYREF
  int v23; // [rsp+E0h] [rbp-28h] BYREF
  int v24; // [rsp+F0h] [rbp-18h] BYREF
  int v25; // [rsp+100h] [rbp-8h] BYREF
  __int128 v26; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v27[32]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v28[40]; // [rsp+140h] [rbp+38h] BYREF
  void **v29; // [rsp+168h] [rbp+60h] BYREF
  int v30[66]; // [rsp+170h] [rbp+68h] BYREF
  int v31[28]; // [rsp+278h] [rbp+170h] BYREF

  v20[2] = -2LL;
  v2 = *((_QWORD *)this + 25);
  v20[3] = v2;
  v3 = *((_QWORD *)this + 29);
  v14 = v3;
  if ( (v2 & 1) != 0 )
  {
    if ( (v3 & 1) == 0 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
        Template_t((__int64)this, &Service_PowerLimitExceeded, 0);
      std::wstring::wstring(v27, L"SSM PowerLimitExceeded: false");
      Microsoft::Diagnostics::CBlackBox::LogTimerEvent(&qword_18024C300, v27);
      std::wstring::_Tidy_deallocate_only(v27);
    }
    return 0;
  }
  v5 = v3 & 1;
  if ( (v3 & 1) == 0 )
    return 1;
  if ( abs64((v3 >> 1) - GetTickCount64()) < 0x493E0 )
    return 0;
  TickCount64 = GetTickCount64();
  v7 = 0;
  Src[0] = 0;
  v8 = v5 ^ 1;
  while ( _interlockedbittestandset((volatile signed __int32 *)this + 61, 0) )
    ;
  v26 = *(_OWORD *)((char *)this + 248);
  *((_DWORD *)this + 61) = 0;
  if ( Microsoft::Diagnostics::CSystemStateManager::GetBatteryPercentageConsumption(
         Src,
         (struct Microsoft::Diagnostics::CSystemStateManager::BatteryInfo *)&v26) )
  {
    if ( Src[0] <= *((_BYTE *)this + 191) )
    {
      v11 = 0;
      v12 = 0;
    }
    else
    {
      v11 = 1;
      v12 = 1;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v29,
        L"SystemStateManager_BatteryThresholdExceeded_1",
        0x800000000000LL,
        0,
        0,
        0,
        0);
      v29 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v16[0] = (__int64)L"batteryPercentageConsumption";
      v16[1] = 28LL;
      JsonBuilder::AddValue((int)v30, (int)&v21, 0, (int)v31, (__int64)v16, 246, 1, Src);
      Src[1] = *((_BYTE *)this + 191);
      v17[0] = (__int64)L"batteryPercentageThreshold";
      v17[1] = 26LL;
      JsonBuilder::AddValue((int)v30, (int)&v22, 0, (int)v31, (__int64)v17, 246, 1, &Src[1]);
      v18[0] = (__int64)L"batteryCapacityMwh";
      v18[1] = 18LL;
      JsonBuilder::AddValue((int)v30, (int)&v23, 0, (int)v31, (__int64)v18, 246, 4, &v26);
      v19[0] = (__int64)L"batteryCapacityHr";
      v19[1] = 17LL;
      JsonBuilder::AddValue((int)v30, (int)&v24, 0, (int)v31, (__int64)v19, 247, 4, (char *)&v26 + 4);
      v15 = TickCount64 - (v2 >> 1);
      v20[0] = (__int64)L"batterySesssionMilliseconds";
      v20[1] = 27LL;
      JsonBuilder::AddValue((int)v30, (int)&v25, 0, (int)v31, (__int64)v20, 246, 8, &v15);
      Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v29,
        1);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v29);
    }
    if ( !v8 && v11 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
        Template_t(v9, &Service_PowerLimitExceeded, 1);
      std::wstring::wstring(v28, L"SSM PowerLimitExceeded: true");
      Microsoft::Diagnostics::CBlackBox::LogTimerEvent(&qword_18024C300, v28);
      std::wstring::_Tidy_deallocate_only(v28);
    }
    v10 = (2 * TickCount64) | v12 ^ 1LL;
    v7 = v11;
  }
  else
  {
    v10 = (2 * TickCount64) | 1;
  }
  v14 = v10;
  _InterlockedExchange64((volatile __int64 *)this + 29, v10);
  return v7;
}
