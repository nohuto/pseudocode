/*
 * XREFs of ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800125CC
 * Callers:
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180013188 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029DD4 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?GetRegKeyName@CHeartBeat@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180013158 (-GetRegKeyName@CHeartBeat@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     _alloca_probe @ 0x1800529B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CHeartBeat::UpdateDroppedEtwCounters(Microsoft::Diagnostics::CHeartBeat *this)
{
  const unsigned __int16 *v2; // rdx
  int ClientContext; // eax
  signed int v4; // eax
  __int64 v5; // rdx
  bool v6; // sf
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // edx
  ULONG EventsLost; // ecx
  unsigned int v11; // [rsp+20h] [rbp-E0h] BYREF
  char *v12; // [rsp+28h] [rbp-D8h] BYREF
  char v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  unsigned __int16 *v15[4]; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+60h] [rbp-A0h] BYREF

  v14 = -2LL;
  Microsoft::Diagnostics::CHeartBeat::GetRegKeyName(this, v15);
  memset(&Properties, 0, 0x1078uLL);
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 2168;
  Properties.LogFileNameOffset = 120;
  v11 = 0;
  v2 = (const unsigned __int16 *)v15;
  if ( v15[3] >= (unsigned __int16 *)8 )
    v2 = v15[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v2,
    L"AllowTimechangesToAffectEtwTimestamps",
    &v11);
  ClientContext = Properties.Wnode.ClientContext;
  if ( v11 )
    ClientContext = 2;
  Properties.Wnode.ClientContext = ClientContext;
  Properties.LogFileMode = 134217984;
  v4 = ControlTraceW(0LL, L"Diagtrack-Listener", &Properties, 0);
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v4 = (unsigned __int16)v4 | 0x80070000;
    v6 = v4 < 0;
  }
  if ( !v6 )
  {
    v12 = (char *)this + 32;
    v8 = _Mtx_lock((Microsoft::Diagnostics::CHeartBeat *)((char *)this + 32));
    std::_Check_C_return(v8);
    v13 = 1;
    v9 = *((_DWORD *)this + 64);
    EventsLost = Properties.EventsLost;
    if ( Properties.EventsLost < v9 )
      *((_DWORD *)this + 30) += v9;
    else
      *((_DWORD *)this + 30) += Properties.EventsLost - v9;
    *((_DWORD *)this + 64) = EventsLost;
    goto LABEL_10;
  }
  if ( v4 == -2147020695 )
  {
    v12 = (char *)this + 32;
    v7 = _Mtx_lock((Microsoft::Diagnostics::CHeartBeat *)((char *)this + 32));
    std::_Check_C_return(v7);
    v13 = 1;
    *((_DWORD *)this + 64) = 0;
LABEL_10:
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v12);
  }
  LOBYTE(v5) = 1;
  std::wstring::_Tidy(v15, v5, 0LL);
}
