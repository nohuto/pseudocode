/*
 * XREFs of ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@3@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800B7C4C
 * Callers:
 *     ?PersistTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800069E0 (-PersistTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180007D94 (-LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0CDatabase@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086BE8 (--0CDatabase@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N@Z @ 0x1800C5ED4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::CreateRegistryKey(WCHAR *a1, __int64 a2, _SECURITY_ATTRIBUTES *a3)
{
  const WCHAR *v6; // rbx
  unsigned __int32 Key; // eax
  const char *v8; // r9
  const WCHAR *v9; // rdx
  unsigned int v10; // ebx
  wil *v11; // rcx
  __int64 result; // rax
  DWORD dwOptions; // [rsp+20h] [rbp-E8h]
  char *v14[2]; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+70h] [rbp-98h]
  unsigned __int64 v17; // [rsp+78h] [rbp-90h]
  _BYTE v18[32]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v19[16]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v20[16]; // [rsp+B0h] [rbp-58h] BYREF
  char **v21; // [rsp+C0h] [rbp-48h]
  __int64 v22; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v14[1] = (char *)-2LL;
  try
  {
    v17 = 7LL;
    v16 = 0LL;
    LOWORD(lpSubKey[0]) = 0;
    if ( *a1 == 37
      && (std::wstring::assign(lpSubKey, a1),
          Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpSubKey),
          v16) )
    {
      v6 = (const WCHAR *)lpSubKey;
      if ( v17 >= 8 )
        v6 = lpSubKey[0];
    }
    else
    {
      v6 = a1;
    }
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(a2);
    Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v6, 0, 0LL, 0, 0xF003Fu, a3, (PHKEY)(a2 + 8), 0LL);
    v8 = (const char *)Key;
    LODWORD(v14[0]) = Key;
    if ( Key )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a1);
        v9 = (const WCHAR *)lpSubKey;
        if ( v17 >= 8 )
          v9 = lpSubKey[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v9);
        v21 = v14;
        v22 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129192, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v18);
        v8 = (const char *)LODWORD(v14[0]);
      }
      if ( (_DWORD)v8 )
      {
        v10 = wil::details::in1diag3::Return_Win32PreRelease(
                retaddr,
                (void *)0xCB1,
                (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                v8);
        std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
        result = v10;
      }
      else
      {
        std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
        result = 0LL;
      }
    }
    else
    {
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v14[0]) = wil::ResultFromCaughtException(v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB6,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)LODWORD(v14[0]),
      dwOptions);
    return LODWORD(v14[0]);
  }
  return result;
}
