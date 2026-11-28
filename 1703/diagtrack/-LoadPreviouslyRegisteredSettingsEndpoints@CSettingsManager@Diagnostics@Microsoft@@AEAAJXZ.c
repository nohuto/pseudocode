/*
 * XREFs of ?LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002CFE4
 * Callers:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18002B534 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180014764 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x1800183E8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x18005CEBC (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::LoadPreviouslyRegisteredSettingsEndpoints(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  LPCWSTR v5; // rbx
  LPCWSTR v6; // rdi
  const char *v7; // r9
  int v8; // eax
  __int64 result; // rax
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  UINT32 cData; // [rsp+20h] [rbp-E8h]
  UINT32 cDataa; // [rsp+20h] [rbp-E8h]
  HKEY hKey; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v17; // [rsp+38h] [rbp-D0h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h]
  _Mtx_t v20; // [rsp+60h] [rbp-A8h] BYREF
  char v21; // [rsp+68h] [rbp-A0h]
  __int64 v22; // [rsp+70h] [rbp-98h]
  _BYTE Src[40]; // [rsp+78h] [rbp-90h] BYREF
  __int64 (__fastcall **pData)(); // [rsp+A0h] [rbp-68h] BYREF
  __int128 v25; // [rsp+A8h] [rbp-60h]
  _BYTE v26[16]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 *v27; // [rsp+D0h] [rbp-38h]
  __int64 p_pData; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v22 = -2LL;
  try
  {
    hKey = 0LL;
    v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
           HKEY_LOCAL_MACHINE,
           L"%DiagtrackRegistryRoot%\\SettingsRequests",
           &hKey,
           0LL,
           cData,
           0);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x8DC,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v2,
        cDataa);
      if ( hKey )
        RegCloseKey(hKey);
      result = v3;
    }
    else
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v20,
        (Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624));
      *(_OWORD *)lpSubKey = 0LL;
      v19 = 0LL;
      std::wstring::wstring(Src, (void *)L"%DiagtrackRegistryRoot%\\SettingsRequests");
      *(_QWORD *)&v17 = lpSubKey;
      *((_QWORD *)&v17 + 1) = this;
      pData = off_18019C708;
      v25 = v17;
      p_pData = (__int64)&pData;
      v4 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__int64)Src, (HKEY)&pData, 1, 0xF003Fu);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8F8,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v4,
          cDataa);
      std::wstring::_Tidy_deallocate_only(Src);
      v5 = lpSubKey[0];
      v6 = lpSubKey[1];
      while ( v5 != v6 )
      {
        if ( *((_QWORD *)v5 + 3) < 8uLL )
          v10 = v5;
        else
          v10 = *(const WCHAR **)v5;
        LODWORD(v17) = Microsoft::Diagnostics::Utils::Registry::DeleteTree(hKey, v10, 1);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v11 = (const WCHAR *)std::wstring::c_str(v5);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v11);
          v27 = &v17;
          p_pData = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA105, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
        v5 += 16;
      }
      std::vector<std::wstring>::_Tidy((void **)lpSubKey);
      if ( v21 )
      {
        v8 = _Mtx_unlock(v20);
        if ( v8 )
          std::_Throw_C_error(v8);
      }
      if ( hKey )
        RegCloseKey(hKey);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x909,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v7);
  }
  return result;
}
