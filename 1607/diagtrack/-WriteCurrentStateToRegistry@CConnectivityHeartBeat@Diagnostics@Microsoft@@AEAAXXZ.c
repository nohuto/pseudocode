/*
 * XREFs of ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180015214
 * Callers:
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800153A0 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ??1CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010CB20 (--1CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z @ 0x18001DB70 (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx
  HKEY v4; // rcx
  HKEY v5; // rcx

  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    (HKEY)this,
    L"%DiagtrackRegistryRoot%",
    L"LastFreeNetworkLossTime",
    *((_QWORD *)this + 1));
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    v2,
    L"%DiagtrackRegistryRoot%",
    L"LastConnectivityHeartBeatTime",
    *((_QWORD *)this + 3));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    v3,
    L"%DiagtrackRegistryRoot%",
    L"LastConnectivityState",
    *((_DWORD *)this + 8));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    v4,
    L"%DiagtrackRegistryRoot%",
    L"ConnectivityNoNetworkTime",
    *((_DWORD *)this + 9));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    v5,
    L"%DiagtrackRegistryRoot%",
    L"ConnectivityRestrictedNetworkTime",
    *((_DWORD *)this + 10));
}
