/*
 * XREFs of ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016FFE4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800313FC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180047DC4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18015C6A0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x18015C704 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z.c)
 */

Microsoft::Diagnostics::ConnectivityHeartBeat *__fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::ConnectivityHeartBeat(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this)
{
  int v2; // eax
  int v4; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)this = 864000000000LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48), 258);
  hKey = 0LL;
  v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%",
         &hKey,
         0LL,
         v4,
         0);
  if ( v2 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      22LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
      (const char *)(unsigned int)v2);
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    hKey,
    (const WCHAR *)L"LastFreeNetworkLossTime",
    (unsigned __int64 *)this + 1);
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    hKey,
    (const WCHAR *)L"LastConnectivityHeartBeatTime",
    (unsigned __int64 *)this + 3);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey,
    (const WCHAR *)L"LastConnectivityState",
    (unsigned int *)this + 8);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey,
    (const WCHAR *)L"ConnectivityNoNetworkTime",
    (unsigned int *)this + 9);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey,
    (const WCHAR *)L"ConnectivityRestrictedNetworkTime",
    (unsigned int *)this + 10);
  if ( hKey )
    RegCloseKey(hKey);
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\TestHooks",
    (const WCHAR *)L"ConnectivityHeartBeatInterval",
    (unsigned __int64 *)this);
  *((_QWORD *)this + 2) = GetTickCount64();
  return this;
}
