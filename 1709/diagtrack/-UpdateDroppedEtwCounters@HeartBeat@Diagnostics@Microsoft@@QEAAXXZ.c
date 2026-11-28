/*
 * XREFs of ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015E570
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015C19C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F58 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015C754 (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters(Microsoft::Diagnostics::HeartBeat *this)
{
  int ClientContext; // eax
  char v3; // si
  __int64 RealtimeSessionName; // rax
  signed int v5; // eax
  signed int v6; // edi
  __int64 v7; // rax
  ULONG RealTimeBuffersLost; // ecx
  ULONG EventsLost; // edx
  ULONG64 HistoricalContext; // r8
  int v11; // eax
  unsigned int v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  _Mtx_t v14; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+38h] [rbp-C8h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10E8h] [rbp+FE8h]

  v13 = -2LL;
  memset(&Properties, 0, 0x1078uLL);
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 120;
  Properties.LogFileNameOffset = 2168;
  v12 = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
    &v12);
  ClientContext = Properties.Wnode.ClientContext;
  v3 = 1;
  if ( v12 == 1 )
    ClientContext = 2;
  Properties.Wnode.ClientContext = ClientContext;
  Properties.LogFileMode = 134217984;
  RealtimeSessionName = Microsoft::Diagnostics::HeartBeat::GetRealtimeSessionName(this, (__int64)&v14);
  if ( *(_QWORD *)(RealtimeSessionName + 24) >= 8uLL )
    RealtimeSessionName = *(_QWORD *)RealtimeSessionName;
  v5 = ControlTraceW(0LL, (LPCWSTR)RealtimeSessionName, &Properties, 0);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  std::wstring::_Tidy_deallocate((__int64)&v14);
  if ( v6 >= 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v14,
      (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
    v7 = *((_QWORD *)this + 43);
    RealTimeBuffersLost = Properties.RealTimeBuffersLost;
    EventsLost = Properties.EventsLost;
    HistoricalContext = Properties.Wnode.HistoricalContext;
    if ( (v7 == -1 || Properties.Wnode.HistoricalContext == v7)
      && Properties.EventsLost >= *((_DWORD *)this + 84)
      && Properties.RealTimeBuffersLost >= *((_DWORD *)this + 85) )
    {
      v3 = 0;
    }
    if ( v3 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        644LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
        (const char *)0x8000FFFFLL);
      __debugbreak();
    }
    *((_DWORD *)this + 34) += Properties.EventsLost - *((_DWORD *)this + 84);
    *((_DWORD *)this + 35) += RealTimeBuffersLost - *((_DWORD *)this + 85);
    *((_DWORD *)this + 84) = EventsLost;
    *((_DWORD *)this + 85) = RealTimeBuffersLost;
    *((_QWORD *)this + 43) = HistoricalContext;
    if ( v15 )
    {
      v11 = _Mtx_unlock(v14);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
  }
}
