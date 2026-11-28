/*
 * XREFs of ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180016D2C
 * Callers:
 *     ??$make_unique@VCConnectivityHeartBeat@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800876B8 (--$make_unique@VCConnectivityHeartBeat@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCCon.c)
 * Callees:
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180016864 (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4 (--0recursive_mutex@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CConnectivityHeartBeat *__fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::CConnectivityHeartBeat(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this)
{
  *(_QWORD *)this = 864000000000LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  utl::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CConnectivityHeartBeat *)((char *)this + 48));
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"LastFreeNetworkLossTime",
    (unsigned __int64 *)this + 1);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"LastConnectivityHeartBeatTime",
    (unsigned __int64 *)this + 3);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"LastConnectivityState",
    (unsigned int *)this + 8);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"ConnectivityNoNetworkTime",
    (unsigned int *)this + 9);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"ConnectivityRestrictedNetworkTime",
    (unsigned int *)this + 10);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%\\TestHooks",
    (const WCHAR *)L"ConnectivityHeartBeatInterval",
    (unsigned __int64 *)this);
  *((_QWORD *)this + 2) = GetTickCount64();
  return this;
}
