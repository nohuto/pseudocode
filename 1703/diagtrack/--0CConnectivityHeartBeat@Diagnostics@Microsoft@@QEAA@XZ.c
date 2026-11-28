/*
 * XREFs of ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017938
 * Callers:
 *     ??$make_unique@VCConnectivityHeartBeat@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180077ABC (--$make_unique@VCConnectivityHeartBeat@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCConne.c)
 * Callees:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x180005F00 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180007528 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z @ 0x180035CC0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

Microsoft::Diagnostics::CConnectivityHeartBeat *__fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::CConnectivityHeartBeat(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this)
{
  int v2; // eax
  int v4; // [rsp+20h] [rbp-38h]
  int v5; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)this = 864000000000LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::CConnectivityHeartBeat *)((char *)this + 48), 258);
  hKey = 0LL;
  v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%",
         &hKey,
         0LL,
         v4,
         0);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x24,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\connectivityheartbeat.cpp",
      (const char *)(unsigned int)v2,
      v5);
    JUMPOUT(0x18009D12CLL);
  }
  Microsoft::Diagnostics::Utils::Registry::GetQword(hKey, L"LastFreeNetworkLossTime", (unsigned __int64 *)this + 1);
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    hKey,
    L"LastConnectivityHeartBeatTime",
    (unsigned __int64 *)this + 3);
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, L"LastConnectivityState", (unsigned int *)this + 8);
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, L"ConnectivityNoNetworkTime", (unsigned int *)this + 9);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey,
    L"ConnectivityRestrictedNetworkTime",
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
