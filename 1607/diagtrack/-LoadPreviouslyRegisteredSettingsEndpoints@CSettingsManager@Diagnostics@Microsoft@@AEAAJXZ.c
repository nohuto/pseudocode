/*
 * XREFs of ?LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180033A4C
 * Callers:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180032A48 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?DeleteRegistryTree@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x1800143C4 (-DeleteRegistryTree@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180016110 (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?DoForEachSubkeyInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@_N@Z @ 0x180036D00 (-DoForEachSubkeyInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::LoadPreviouslyRegisteredSettingsEndpoints(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  int RegistryKey; // eax
  unsigned int v3; // ebx
  unsigned int v4; // eax
  __int64 v5; // r8
  int v6; // eax
  WCHAR *v7; // rsi
  LPCWSTR v8; // rbx
  LPCWSTR v9; // r14
  LPCWSTR v10; // rdi
  const char *v11; // r9
  __int64 result; // rax
  const WCHAR *v13; // rdx
  const WCHAR *v15; // rax
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  HKEY hKey; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+38h] [rbp-C0h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A0h]
  char *v22; // [rsp+60h] [rbp-98h] BYREF
  char v23; // [rsp+68h] [rbp-90h]
  __int64 v24; // [rsp+70h] [rbp-88h]
  _QWORD v25[5]; // [rsp+78h] [rbp-80h] BYREF
  void **pData; // [rsp+A0h] [rbp-58h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-50h]
  _BYTE v28[16]; // [rsp+C0h] [rbp-38h] BYREF
  __int128 *v29; // [rsp+D0h] [rbp-28h]
  __int64 p_pData; // [rsp+D8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v24 = -2LL;
  try
  {
    hKey = 0LL;
    RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey(
                    (__int64)this,
                    (const WCHAR *)L"%DiagtrackRegistryRoot%\\SettingsRequests",
                    (__int64)&hKey,
                    0LL);
    v3 = RegistryKey;
    if ( RegistryKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x826,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)RegistryKey);
      if ( hKey )
        RegCloseKey(hKey);
      result = v3;
    }
    else
    {
      v22 = (char *)this + 624;
      v23 = 0;
      v4 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624));
      std::_Check_C_return(v4);
      v23 = 1;
      *(_OWORD *)lpSubKey = 0LL;
      v21 = 0LL;
      std::wstring::wstring((char *)v25, (char *)L"%DiagtrackRegistryRoot%\\SettingsRequests");
      *(_QWORD *)&v19 = lpSubKey;
      *((_QWORD *)&v19 + 1) = this;
      pData = &std::_Func_impl<_lambda_480a45fabf1e9dc95cbab1cd2221304f_,std::allocator<int>,bool,std::wstring const &>::`vftable';
      v27 = v19;
      p_pData = (__int64)&pData;
      LOBYTE(v5) = 1;
      v6 = Microsoft::Diagnostics::Utils::DoForEachSubkeyInRegistryKey(v25, &pData, v5);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x842,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v6);
      std::wstring::_Tidy(v25, 1, 0LL);
      v7 = (WCHAR *)lpSubKey[0];
      v8 = lpSubKey[0];
      v9 = lpSubKey[1];
      v10 = lpSubKey[1];
      while ( v8 != v10 )
      {
        if ( *((_QWORD *)v8 + 3) < 8uLL )
          v13 = v8;
        else
          v13 = *(const WCHAR **)v8;
        LODWORD(v19) = Microsoft::Diagnostics::Utils::DeleteRegistryTree(hKey, v13, 1);
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x10000) != 0
          && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
        {
          v15 = (const WCHAR *)std::wstring::c_str(v8);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v15);
          v29 = &v19;
          p_pData = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C560, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
        v8 += 16;
        v9 = lpSubKey[1];
        v7 = (WCHAR *)lpSubKey[0];
      }
      if ( v7 )
      {
        if ( v7 != v9 )
        {
          do
          {
            std::wstring::_Tidy(v7, 1, 0LL);
            v7 += 16;
          }
          while ( v7 != v9 );
          v7 = (WCHAR *)lpSubKey[0];
        }
        std::_Deallocate(v7, (v21 - (__int64)v7) >> 5, 0x20uLL);
        *(_OWORD *)lpSubKey = 0LL;
        v21 = 0LL;
      }
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v22);
      if ( hKey )
        RegCloseKey(hKey);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x853,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v11);
  }
  return result;
}
