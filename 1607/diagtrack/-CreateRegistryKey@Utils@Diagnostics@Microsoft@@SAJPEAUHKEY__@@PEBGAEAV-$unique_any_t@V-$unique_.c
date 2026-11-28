/*
 * XREFs of ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180016110
 * Callers:
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013730 (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180033A4C (-LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180033C14 (-LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x180033DB4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$.c)
 *     ??$make_unique@VCDatabase@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCDatabase@Diagnostics@Microsoft@@U?$default_delete@VCDatabase@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004F1F8 (--$make_unique@VCDatabase@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCDatabase@Diagnosti.c)
 *     UtcSysprepGeneralize @ 0x1800822A0 (UtcSysprepGeneralize.c)
 *     ?PersistTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A467C (-PersistTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FlushToRegistry@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0B70 (-FlushToRegistry@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveUserGroupPolicyOptInLevel@CScenarioManager@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800BB7A4 (-SaveUserGroupPolicyOptInLevel@CScenarioManager@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-.c)
 *     ?WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F8860 (-WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::CreateRegistryKey(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        _SECURITY_ATTRIBUTES *a4)
{
  const WCHAR *v7; // rbx
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  unsigned int v16; // ebx
  __int64 v17; // rdx
  DWORD dwOptions; // [rsp+20h] [rbp-F8h]
  int v19; // [rsp+50h] [rbp-C8h] BYREF
  unsigned __int32 v20; // [rsp+54h] [rbp-C4h] BYREF
  __int64 v21; // [rsp+58h] [rbp-C0h]
  LPCWSTR lpSubKey[2]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v24; // [rsp+78h] [rbp-A0h]
  _BYTE v25[32]; // [rsp+80h] [rbp-98h] BYREF
  int *v26; // [rsp+A0h] [rbp-78h]
  __int64 v27; // [rsp+A8h] [rbp-70h]
  _BYTE v28[16]; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE v29[16]; // [rsp+C0h] [rbp-58h] BYREF
  unsigned __int32 *v30; // [rsp+D0h] [rbp-48h]
  __int64 v31; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v21 = -2LL;
  try
  {
    v24 = 7LL;
    v23 = 0LL;
    LOWORD(lpSubKey[0]) = 0;
    if ( *a2 == 37
      && (std::wstring::assign(lpSubKey, a2),
          Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(lpSubKey),
          v23) )
    {
      v7 = (const WCHAR *)lpSubKey;
      if ( v24 >= 8 )
        v7 = lpSubKey[0];
    }
    else
    {
      v7 = a2;
    }
    phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(a3);
    Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v7, 0, 0LL, 0, 0xF003Fu, a4, phkResult, 0LL);
    v20 = Key;
    if ( Key )
    {
      if ( (unsigned int)hProvider > 2 )
      {
        v10 = 0x100000LL;
        if ( (qword_1801CD860 & 0x100000) != 0 && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          v19 = -2147483646;
          v26 = &v19;
          v27 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, a2);
          v13 = (const WCHAR *)lpSubKey;
          if ( v24 >= 8 )
            v13 = lpSubKey[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v13);
          v30 = &v20;
          v31 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801692E9, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)v25);
          Key = v20;
        }
      }
      if ( Key )
      {
        v16 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x10B0,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)Key,
                dwOptions);
        LOBYTE(v17) = 1;
        std::wstring::_Tidy(lpSubKey, v17, 0LL);
        result = v16;
      }
      else
      {
        LOBYTE(v10) = 1;
        std::wstring::_Tidy(lpSubKey, v10, 0LL);
        result = 0LL;
      }
    }
    else
    {
      LOBYTE(v10) = 1;
      std::wstring::_Tidy(lpSubKey, v10, 0LL);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10B5,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v11);
  }
  return result;
}
