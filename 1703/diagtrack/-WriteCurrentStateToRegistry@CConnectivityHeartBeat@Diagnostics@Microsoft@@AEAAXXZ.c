/*
 * XREFs of ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017854
 * Callers:
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180017A88 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ??1CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016C6A4 (--1CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z @ 0x180017C44 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800343A4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  UINT32 cData; // [rsp+20h] [rbp-58h]
  HKEY hKey[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              hKey,
              0LL,
              cData,
              0) < 0 )
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite(v2, &unk_1801D3A54, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], L"LastFreeNetworkLossTime", *((_QWORD *)this + 1));
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], L"LastConnectivityHeartBeatTime", *((_QWORD *)this + 3));
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"LastConnectivityState", *((_DWORD *)this + 8));
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"ConnectivityNoNetworkTime", *((_DWORD *)this + 9));
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      hKey[0],
      L"ConnectivityRestrictedNetworkTime",
      *((_DWORD *)this + 10));
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
}
