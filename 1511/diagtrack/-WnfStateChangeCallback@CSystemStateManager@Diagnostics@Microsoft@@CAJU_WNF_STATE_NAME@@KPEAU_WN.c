/*
 * XREFs of ?WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18001ACB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180017224 (-InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800174F0 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D81C (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DAD0 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@AEBA_NAEAEAEBUAcPowerState@123@@Z @ 0x180082830 (-GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@AEBA_NAEAEAEBUAcPowe.c)
 *     ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083E5C (-NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Delete@?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800879E0 (-_Delete@-$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VCAsimovSy.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CBG_J@nstd@@YA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAY0CE@$$CBG$$QEA_J@Z @ 0x1800BF6F8 (--$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CBG_J@nstd@@YA-AV-$unique.c)
 *     ?GetTotalBatteryCapacity@CSystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x1800BF964 (-GetTotalBatteryCapacity@CSystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSystemStateManager::WnfStateChangeCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        char *a4,
        _BYTE *a5,
        ULONG a6)
{
  unsigned int v7; // edi
  char v8; // al
  char v9; // r8
  Microsoft::Diagnostics::CConnectivityHeartBeat *v10; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::CSystemStateManager *v12; // rcx
  _FILETIME v13; // r15
  _QWORD *v14; // r13
  __int64 v15; // rdx
  char v16; // al
  char v17; // r8
  Microsoft::Diagnostics::CConnectivityHeartBeat *v18; // r9
  unsigned int v19; // eax
  EVENT_DATA_DESCRIPTOR *v21; // rax
  const void *v22; // rdx
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent **v23; // rax
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v24; // rbx
  int v25; // r12d
  int v26; // ebx
  int cData; // [rsp+20h] [rbp-218h]
  unsigned __int8 Src; // [rsp+40h] [rbp-1F8h] BYREF
  _BYTE v30[7]; // [rsp+41h] [rbp-1F7h] BYREF
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v31; // [rsp+48h] [rbp-1F0h] BYREF
  int v32; // [rsp+50h] [rbp-1E8h] BYREF
  int v33; // [rsp+54h] [rbp-1E4h] BYREF
  int v34; // [rsp+58h] [rbp-1E0h] BYREF
  int v35; // [rsp+5Ch] [rbp-1DCh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-1D8h] BYREF
  _BYTE v37[8]; // [rsp+68h] [rbp-1D0h] BYREF
  __int64 v38; // [rsp+70h] [rbp-1C8h] BYREF
  unsigned __int64 v39; // [rsp+78h] [rbp-1C0h] BYREF
  __int64 v40[2]; // [rsp+80h] [rbp-1B8h] BYREF
  __int64 v41[2]; // [rsp+90h] [rbp-1A8h] BYREF
  __int64 v42[2]; // [rsp+A0h] [rbp-198h] BYREF
  char *v43; // [rsp+B0h] [rbp-188h] BYREF
  char v44; // [rsp+B8h] [rbp-180h]
  __int64 v45[2]; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v46[3]; // [rsp+D0h] [rbp-168h] BYREF
  int v47; // [rsp+E8h] [rbp-150h] BYREF
  int v48; // [rsp+F8h] [rbp-140h] BYREF
  int v49; // [rsp+108h] [rbp-130h] BYREF
  int v50; // [rsp+118h] [rbp-120h] BYREF
  int v51; // [rsp+128h] [rbp-110h] BYREF
  WNF_STATE_NAME v52; // [rsp+138h] [rbp-100h]
  _BYTE pData[32]; // [rsp+140h] [rbp-F8h] BYREF
  int *v54; // [rsp+160h] [rbp-D8h]
  __int64 v55; // [rsp+168h] [rbp-D0h]
  char v56; // [rsp+170h] [rbp-C8h] BYREF
  int *v57; // [rsp+190h] [rbp-A8h]
  __int64 v58; // [rsp+198h] [rbp-A0h]
  char v59; // [rsp+1A0h] [rbp-98h] BYREF
  int *v60; // [rsp+1C0h] [rbp-78h]
  __int64 v61; // [rsp+1C8h] [rbp-70h]
  char v62; // [rsp+1D0h] [rbp-68h] BYREF
  int *v63; // [rsp+1F0h] [rbp-48h]
  __int64 v64; // [rsp+1F8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v46[2] = -2LL;
  v52 = a1;
  try
  {
    v7 = 0;
    if ( a5 || a6 == 8 )
    {
      if ( WNF_PO_ENERGY_SAVER_STATE == a1 )
      {
        _InterlockedExchange((volatile __int32 *)a4 + 33, (*a5 & 2) != 0);
        Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup((Microsoft::Diagnostics::CSystemStateManager *)a4);
        if ( hProvider <= 4u )
          goto LABEL_9;
        if ( !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          goto LABEL_9;
        v33 = (*(_DWORD *)a5 >> 1) & 1;
        v60 = &v33;
        v61 = 4LL;
        v21 = (EVENT_DATA_DESCRIPTOR *)&v59;
        v22 = &unk_180129BD0;
      }
      else
      {
        if ( WNF_SEB_SYSTEM_AC == a1 )
        {
          v31 = 0LL;
          v43 = a4 + 176;
          EnterCriticalSection((LPCRITICAL_SECTION)(a4 + 176));
          v44 = 1;
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v13 = SystemTimeAsFileTime;
          _InterlockedExchange64((volatile __int64 *)a4 + 27, *(_QWORD *)&SystemTimeAsFileTime);
          if ( (*a5 & 2) != 0 )
          {
            Src = 0;
            v14 = a4 + 160;
            if ( Microsoft::Diagnostics::CSystemStateManager::GetBatteryPercentageConsumption(
                   v12,
                   &Src,
                   (const struct Microsoft::Diagnostics::CSystemStateManager::AcPowerState *)(a4 + 160)) )
            {
              v38 = 0x800000000000LL;
              v23 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent **)nstd::make_unique<Microsoft::Diagnostics::CAsimovSyntheticEvent,unsigned short const (&)[36],__int64>(
                                                                               v37,
                                                                               v15,
                                                                               &v38);
              if ( &v31 == v23 || (v24 = *v23, *v23 = 0LL, !v24) )
              {
                LODWORD(v24) = (_DWORD)v31;
              }
              else
              {
                std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Delete(&v31);
                v31 = v24;
              }
              std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Delete(v37);
              v40[0] = (__int64)L"batteryPercentageConsumption";
              v40[1] = 28LL;
              v25 = (_DWORD)v24 + 128;
              v26 = (_DWORD)v24 + 8;
              JsonBuilder::AddValue(v26, (int)&v47, 0, v25, (__int64)v40, 248, 1, &Src);
              _m_prefetchw(a4 + 152);
              v30[0] = _InterlockedOr((volatile signed __int32 *)a4 + 38, 0);
              v41[0] = (__int64)L"batteryPercentageThreshold";
              v41[1] = 26LL;
              JsonBuilder::AddValue(v26, (int)&v50, 0, v25, (__int64)v41, 248, 1, v30);
              v42[0] = (__int64)L"batteryCapacityMwh";
              v42[1] = 18LL;
              JsonBuilder::AddValue(v26, (int)&v49, 0, v25, (__int64)v42, 248, 4, a4 + 168);
              v46[0] = (__int64)L"batteryCapacityHr";
              v46[1] = 17LL;
              JsonBuilder::AddValue(v26, (int)&v51, 0, v25, (__int64)v46, 249, 4, a4 + 172);
              v39 = (*(_QWORD *)&v13 - *v14) / 0x2710uLL;
              v45[0] = (__int64)L"batterySesssionMilliseconds";
              v45[1] = 27LL;
              JsonBuilder::AddValue(v26, (int)&v48, 0, v25, (__int64)v45, 248, 8, &v39);
            }
            *v14 = 0LL;
          }
          else if ( !*((_QWORD *)a4 + 20) )
          {
            *((_FILETIME *)a4 + 20) = v13;
            *((_DWORD *)a4 + 42) = 0;
            *((_DWORD *)a4 + 43) = Microsoft::Diagnostics::CSystemStateManager::GetTotalBatteryCapacity((unsigned int *)a4 + 42);
          }
          utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v43);
          if ( v31 )
            Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(v31, 1);
          Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup((Microsoft::Diagnostics::CSystemStateManager *)a4);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          {
            v35 = (*(_DWORD *)a5 >> 1) & 1;
            v54 = &v35;
            v55 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129B85, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Delete(&v31);
          goto LABEL_9;
        }
        if ( WNF_SEB_FREE_NETWORK_PRESENT == a1 )
        {
          _InterlockedExchange((volatile __int32 *)a4 + 34, (*a5 & 2) != 0);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180176D20 + 1, 0LL, 0LL) )
          {
            Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable((Microsoft::Diagnostics::CSystemStateManager *)a4);
            v8 = Microsoft::Diagnostics::CSystemStateManager::InternetAvailable((Microsoft::Diagnostics::CSystemStateManager *)a4);
            Microsoft::Diagnostics::CConnectivityHeartBeat::UpdateConnectivityStatus(v10, v8, v9);
          }
          Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup((Microsoft::Diagnostics::CSystemStateManager *)a4);
          if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
            goto LABEL_9;
          v34 = (*(_DWORD *)a5 >> 1) & 1;
          v57 = &v34;
          v58 = 4LL;
          v21 = (EVENT_DATA_DESCRIPTOR *)&v56;
          v22 = &unk_180129B32;
        }
        else
        {
          if ( WNF_SEB_INTERNET_PRESENT != a1 )
            goto LABEL_9;
          _InterlockedExchange((volatile __int32 *)a4 + 35, (*a5 & 2) != 0);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180176D20 + 1, 0LL, 0LL) )
          {
            Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable((Microsoft::Diagnostics::CSystemStateManager *)a4);
            v16 = Microsoft::Diagnostics::CSystemStateManager::InternetAvailable((Microsoft::Diagnostics::CSystemStateManager *)a4);
            Microsoft::Diagnostics::CConnectivityHeartBeat::UpdateConnectivityStatus(v18, v16, v17);
          }
          _m_prefetchw(a4 + 140);
          a1 = (WNF_STATE_NAME)*((unsigned int *)a4 + 35);
          if ( _InterlockedOr((volatile signed __int32 *)a4 + 35, 0)
            && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180176D10, 0LL, 0LL) )
          {
            Microsoft::Diagnostics::CAsimovUploader::NotifyInternetPresentUpdate(xmmword_180176D10);
          }
          if ( hProvider <= 4u )
            goto LABEL_9;
          if ( !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
            goto LABEL_9;
          v32 = (*(_DWORD *)a5 >> 1) & 1;
          v63 = &v32;
          v64 = 4LL;
          v21 = (EVENT_DATA_DESCRIPTOR *)&v62;
          v22 = &unk_180129AE2;
        }
      }
      TlgWrite((TraceLoggingHProvider)&hProvider, v22, 0LL, 0LL, 3u, v21);
    }
    else
    {
      v7 = 128;
    }
LABEL_9:
    result = v7;
  }
  catch ( ... )
  {
    v19 = wil::ResultFromCaughtException(*(wil **)&a1);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x33A,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      (const char *)v19,
      cData);
    return 0LL;
  }
  return result;
}
