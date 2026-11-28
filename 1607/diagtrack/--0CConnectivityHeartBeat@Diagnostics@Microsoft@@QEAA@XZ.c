/*
 * XREFs of ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180015298
 * Callers:
 *     ??$make_unique@VCConnectivityHeartBeat@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FC6C (--$make_unique@VCConnectivityHeartBeat@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCConne.c)
 * Callees:
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180019D9C (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CConnectivityHeartBeat *__fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::CConnectivityHeartBeat(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx
  HKEY v4; // rcx

  *(_QWORD *)this = 864000000000LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CConnectivityHeartBeat *)((char *)this + 48));
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    v2,
    L"%DiagtrackRegistryRoot%",
    L"LastFreeNetworkLossTime",
    (unsigned __int64 *)this + 1);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    v3,
    L"%DiagtrackRegistryRoot%",
    L"LastConnectivityHeartBeatTime",
    (unsigned __int64 *)this + 3);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    L"LastConnectivityState",
    (unsigned int *)this + 8);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    L"ConnectivityNoNetworkTime",
    (unsigned int *)this + 9);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    L"ConnectivityRestrictedNetworkTime",
    (unsigned int *)this + 10);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    v4,
    L"%DiagtrackRegistryRoot%\\TestHooks",
    L"ConnectivityHeartBeatInterval",
    (unsigned __int64 *)this);
  *((_QWORD *)this + 2) = GetTickCount64();
  return this;
}
