/*
 * XREFs of _lambda_b3ad34f39449116b95c97d810dd44b72_::operator() @ 0x18009C398
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_b3ad34f39449116b95c97d810dd44b72_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@@details@2@XAEBU_SEB_EVENT_HEADER@@U_Nil@2@U62@U62@U62@U62@U62@@wistd@@UEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x18009CFC0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_b3ad34f39449116b95c97d810dd44b72_@@$0A@@wistd@@.c)
 * Callees:
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017534 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     Template_t @ 0x180048384 (Template_t.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CBG_J@std@@YA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0CE@$$CBG$$QEA_J@Z @ 0x18009BC98 (--$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CBG_J@std@@YA-AV-$unique_.c)
 *     ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryInfo@123@@Z @ 0x18009CA40 (-GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryI.c)
 *     ?GetTotalBatteryCapacity@CSystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x18009CD68 (-GetTotalBatteryCapacity@CSystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z.c)
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1800B0738 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_b3ad34f39449116b95c97d810dd44b72_::operator()(
        Microsoft::Diagnostics::CSystemStateManager **a1,
        _BYTE *a2)
{
  ULONGLONG TickCount64; // r15
  __int64 v5; // rcx
  unsigned __int64 v6; // r14
  __int64 v7; // rbx
  Microsoft::Diagnostics::CSystemStateManager *v8; // rdx
  _FILETIME v9; // rdx
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent **v10; // rax
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v11; // rbx
  __int64 v12; // rsi
  void **v13; // rbx
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v14; // rbx
  Microsoft::Diagnostics::CSystemStateManager *v15; // rdx
  __int64 v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  unsigned __int8 Src; // [rsp+40h] [rbp-178h] BYREF
  char v20[7]; // [rsp+41h] [rbp-177h] BYREF
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v21; // [rsp+48h] [rbp-170h] BYREF
  int v22; // [rsp+50h] [rbp-168h] BYREF
  __int64 v23; // [rsp+58h] [rbp-160h] BYREF
  __int64 v24; // [rsp+60h] [rbp-158h] BYREF
  ULONGLONG v25; // [rsp+68h] [rbp-150h] BYREF
  __int64 v26[2]; // [rsp+70h] [rbp-148h] BYREF
  __int64 v27[2]; // [rsp+80h] [rbp-138h] BYREF
  __int64 v28[2]; // [rsp+90h] [rbp-128h] BYREF
  __int64 v29[2]; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v30[4]; // [rsp+B0h] [rbp-108h] BYREF
  ULONGLONG v31; // [rsp+D0h] [rbp-E8h]
  __int128 v32; // [rsp+E0h] [rbp-D8h]
  __int128 v33; // [rsp+F0h] [rbp-C8h] BYREF
  __int128 v34; // [rsp+100h] [rbp-B8h] BYREF
  __int128 v35; // [rsp+110h] [rbp-A8h] BYREF
  __int128 v36; // [rsp+120h] [rbp-98h] BYREF
  __int128 v37; // [rsp+130h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+140h] [rbp-78h] BYREF
  __int128 v39; // [rsp+150h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+160h] [rbp-58h] BYREF
  int *v41; // [rsp+180h] [rbp-38h]
  int v42; // [rsp+188h] [rbp-30h]
  int v43; // [rsp+18Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v30[2] = -2LL;
  try
  {
    v30[3] = 0LL;
    v21 = 0LL;
    TickCount64 = GetTickCount64();
    v31 = (2 * TickCount64) | 1;
    v5 = _InterlockedExchange64((volatile __int64 *)*a1 + 25, v31);
    v6 = *((_QWORD *)*a1 + 21);
    v7 = (2 * TickCount64) | ((*a2 & 2) != 0);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
      Template_t(v5, &Service_OnBatteryPower, (*a2 & 2) == 0);
    if ( (v6 & 1) == 0 && (v7 & 1) != 0 )
    {
      _InterlockedExchange64((volatile __int64 *)*a1 + 21, v7);
      v8 = *a1;
      while ( _interlockedbittestandset((volatile signed __int32 *)v8 + 52, 0) )
        ;
      v39 = *(_OWORD *)((char *)v8 + 212);
      *((_DWORD *)v8 + 52) = 0;
      Src = 0;
      if ( Microsoft::Diagnostics::CSystemStateManager::GetBatteryPercentageConsumption(
             &Src,
             (struct Microsoft::Diagnostics::CSystemStateManager::BatteryInfo *)&v39) )
      {
        v23 = 0x400000000000LL;
        v10 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent **)std::make_unique<Microsoft::Diagnostics::CAsimovSyntheticEvent,unsigned short const (&)[36],__int64>(
                                                                         &v24,
                                                                         v9,
                                                                         &v23);
        if ( &v21 == v10 )
        {
          v11 = v21;
        }
        else
        {
          v11 = *v10;
          *v10 = 0LL;
          v21 = v11;
        }
        if ( v24 )
          std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(&v21, v24);
        v26[0] = (__int64)L"batteryPercentageConsumption";
        v26[1] = 28LL;
        v12 = (__int64)v11 + 168;
        v13 = (void **)((char *)v11 + 8);
        JsonBuilder::AddValue(v13, &v33, 0, v12, (char **)v26, 0xF6u, 1u, (char *)&Src);
        v20[0] = *((_BYTE *)*a1 + 167);
        v27[0] = (__int64)L"batteryPercentageThreshold";
        v27[1] = 26LL;
        JsonBuilder::AddValue(v13, &v34, 0, v12, (char **)v27, 0xF6u, 1u, v20);
        v28[0] = (__int64)L"batteryCapacityMwh";
        v28[1] = 18LL;
        JsonBuilder::AddValue(v13, &v35, 0, v12, (char **)v28, 0xF6u, 4u, (char *)&v39);
        v29[0] = (__int64)L"batteryCapacityHr";
        v29[1] = 17LL;
        JsonBuilder::AddValue(v13, &v36, 0, v12, (char **)v29, 0xF7u, 4u, (char *)&v39 + 4);
        v25 = TickCount64 - (v6 >> 1);
        v30[0] = (__int64)L"batterySesssionMilliseconds";
        v30[1] = 27LL;
        JsonBuilder::AddValue(v13, &v37, 0, v12, (char **)v30, 0xF6u, 8u, (char *)&v25);
        v14 = v21;
        if ( v21 )
          Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(v21, 1);
        goto LABEL_20;
      }
    }
    else if ( (v6 & 1) != 0 && (v7 & 1) == 0 )
    {
      _InterlockedExchange64((volatile __int64 *)*a1 + 21, v7);
      SystemTimeAsFileTime[0] = 0LL;
      SystemTimeAsFileTime[1] = 0LL;
      SystemTimeAsFileTime[0].dwHighDateTime = Microsoft::Diagnostics::CSystemStateManager::GetTotalBatteryCapacity((unsigned int *)SystemTimeAsFileTime);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime[1]);
      v32 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      v15 = *a1;
      while ( _interlockedbittestandset((volatile signed __int32 *)v15 + 52, 0) )
        ;
      *(_OWORD *)((char *)v15 + 212) = v32;
      *((_DWORD *)v15 + 52) = 0;
    }
    v14 = v21;
LABEL_20:
    Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(*a1);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v22 = (*(_DWORD *)a2 >> 1) & 1;
      v41 = &v22;
      v42 = 4;
      v43 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016BB35, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v14 )
      std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v16, v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x13E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v18);
  }
}
