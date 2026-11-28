/*
 * XREFs of ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017614
 * Callers:
 *     ??_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003AF0 (--_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800174F0 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180017888 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x180017B7C (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this)
{
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"LastFreeNetworkLossTime",
    *((_QWORD *)this + 1));
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"LastConnectivityHeartBeatTime",
    *((_QWORD *)this + 3));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"LastConnectivityState",
    *((_DWORD *)this + 8));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"ConnectivityNoNetworkTime",
    *((_DWORD *)this + 9));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"ConnectivityRestrictedNetworkTime",
    *((_DWORD *)this + 10));
}
