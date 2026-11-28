/*
 * XREFs of ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800155BC
 * Callers:
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180015708 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007D33C (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?AddIndependentModeIfApplicable@Utils@Diagnostics@Microsoft@@SAXAEAK@Z @ 0x180015590 (-AddIndependentModeIfApplicable@Utils@Diagnostics@Microsoft@@SAXAEAK@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::UpdateDroppedEtwCounters(Microsoft::Diagnostics::CHeartBeat *this)
{
  ULONG ClientContext; // eax
  signed int v3; // eax
  bool v4; // sf
  unsigned int v5; // edx
  ULONG EventsLost; // ecx
  unsigned int v7; // [rsp+20h] [rbp-E0h] BYREF
  char *v8; // [rsp+28h] [rbp-D8h] BYREF
  char v9; // [rsp+30h] [rbp-D0h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+40h] [rbp-C0h] BYREF

  memset_0(&Properties, 0, 0x488uLL);
  v7 = 0;
  Properties.Wnode.BufferSize = 1160;
  Properties.Wnode.Flags = 0x20000;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"AllowTimechangesToAffectEtwTimestamps",
    &v7);
  ClientContext = Properties.Wnode.ClientContext;
  Properties.LogFileMode = 256;
  if ( v7 )
    ClientContext = 2;
  Properties.LoggerNameOffset = 640;
  Properties.Wnode.ClientContext = ClientContext;
  Microsoft::Diagnostics::Utils::AddIndependentModeIfApplicable(&Properties.LogFileMode);
  v3 = ControlTraceW(0LL, L"Diagtrack-Listener", &Properties, 0);
  v4 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v4 = v3 < 0;
  }
  if ( !v4 )
  {
    v8 = (char *)this + 152;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
    v5 = *((_DWORD *)this + 36);
    EventsLost = Properties.EventsLost;
    v9 = 1;
    if ( Properties.EventsLost < v5 )
      *((_DWORD *)this + 2) += v5;
    else
      *((_DWORD *)this + 2) += Properties.EventsLost - v5;
    *((_DWORD *)this + 36) = EventsLost;
    goto LABEL_9;
  }
  if ( v3 == -2147020695 )
  {
    v8 = (char *)this + 152;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
    *((_DWORD *)this + 36) = 0;
    v9 = 1;
LABEL_9:
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v8);
  }
}
