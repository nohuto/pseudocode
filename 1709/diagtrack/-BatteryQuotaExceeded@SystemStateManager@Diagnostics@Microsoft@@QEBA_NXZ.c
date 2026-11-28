/*
 * XREFs of ?BatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18007635C
 * Callers:
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180076FCC (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_t.c)
 *     ?GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NAEAK@Z @ 0x1800775D4 (-GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077E58 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryInfo@123@@Z @ 0x1800772A4 (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryIn.c)
 *     McTemplateU0t @ 0x180078D74 (McTemplateU0t.c)
 *     ?LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180094E30 (-LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SystemStateManager::BatteryQuotaExceeded(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // rbx
  char v5; // si
  ULONGLONG TickCount64; // r12
  unsigned __int8 v7; // bl
  char v8; // si
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int8 v11; // r14
  unsigned __int8 v12[8]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B8h]
  ULONGLONG v14; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v16[2]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v17[2]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v18[2]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v19[4]; // [rsp+A0h] [rbp-68h] BYREF
  char v20; // [rsp+C0h] [rbp-48h] BYREF
  char v21; // [rsp+D0h] [rbp-38h] BYREF
  char v22; // [rsp+E0h] [rbp-28h] BYREF
  char v23; // [rsp+F0h] [rbp-18h] BYREF
  char v24; // [rsp+100h] [rbp-8h] BYREF
  __int128 v25; // [rsp+110h] [rbp+8h] BYREF
  char v26[32]; // [rsp+120h] [rbp+18h] BYREF
  char v27[40]; // [rsp+140h] [rbp+38h] BYREF
  char v28[8]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v29[504]; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v30[16]; // [rsp+368h] [rbp+260h] BYREF

  v19[2] = -2LL;
  v2 = *((_QWORD *)this + 19);
  v19[3] = v2;
  v3 = *((_QWORD *)this + 23);
  v13 = v3;
  if ( (v2 & 1) != 0 )
  {
    if ( (v3 & 1) == 0 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 8) != 0 )
        McTemplateU0t(this, &Service_PowerLimitExceeded, 0LL);
      std::wstring::wstring(v26, L"SSM PowerLimitExceeded: false");
      Microsoft::Diagnostics::BlackBox::LogTimerEvent(&xmmword_18026E8A8, v26);
      std::wstring::_Tidy_deallocate((__int64)v26);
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
  v12[0] = 0;
  v8 = v5 ^ 1;
  while ( _interlockedbittestandset((volatile signed __int32 *)this + 49, 0) )
    ;
  v25 = *(_OWORD *)((char *)this + 200);
  *((_DWORD *)this + 49) = 0;
  if ( Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
         v12,
         (struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *)&v25) )
  {
    if ( v12[0] <= *((_BYTE *)this + 143) )
    {
      v11 = 0;
    }
    else
    {
      v11 = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v28,
        L"SystemStateManager_BatteryThresholdExceeded_1",
        0x800000000000LL,
        0LL,
        0,
        0);
      v15[0] = L"batteryPercentageConsumption";
      v15[1] = 28LL;
      JsonBuilder::AddValue(
        (unsigned int)v29,
        (unsigned int)&v20,
        0,
        (unsigned int)v30,
        (__int64)v15,
        246,
        1,
        (__int64)v12);
      v12[1] = *((_BYTE *)this + 143);
      v16[0] = L"batteryPercentageThreshold";
      v16[1] = 26LL;
      JsonBuilder::AddValue(
        (unsigned int)v29,
        (unsigned int)&v21,
        0,
        (unsigned int)v30,
        (__int64)v16,
        246,
        1,
        (__int64)&v12[1]);
      v17[0] = L"batteryCapacityMwh";
      v17[1] = 18LL;
      JsonBuilder::AddValue(
        (unsigned int)v29,
        (unsigned int)&v22,
        0,
        (unsigned int)v30,
        (__int64)v17,
        246,
        4,
        (__int64)&v25);
      v18[0] = L"batteryCapacityHr";
      v18[1] = 17LL;
      JsonBuilder::AddValue(
        (unsigned int)v29,
        (unsigned int)&v23,
        0,
        (unsigned int)v30,
        (__int64)v18,
        247,
        4,
        (__int64)&v25 + 4);
      v14 = TickCount64 - (v2 >> 1);
      v19[0] = L"batterySesssionMilliseconds";
      v19[1] = 27LL;
      JsonBuilder::AddValue(
        (unsigned int)v29,
        (unsigned int)&v24,
        0,
        (unsigned int)v30,
        (__int64)v19,
        246,
        8,
        (__int64)&v14);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
        1);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
    }
    if ( !v8 && v11 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 8) != 0 )
        McTemplateU0t(v9, &Service_PowerLimitExceeded, 1LL);
      std::wstring::wstring(v27, L"SSM PowerLimitExceeded: true");
      Microsoft::Diagnostics::BlackBox::LogTimerEvent(&xmmword_18026E8A8, v27);
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    v10 = (2 * TickCount64) | v11 ^ 1LL;
    v7 = v11;
  }
  else
  {
    v10 = (2 * TickCount64) | 1;
  }
  v13 = v10;
  _InterlockedExchange64((volatile __int64 *)this + 23, v10);
  return v7;
}
