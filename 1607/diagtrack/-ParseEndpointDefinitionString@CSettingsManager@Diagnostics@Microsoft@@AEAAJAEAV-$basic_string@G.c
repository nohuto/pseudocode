/*
 * XREFs of ?ParseEndpointDefinitionString@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4SettingsType@23@AEAW4SettingsPriority@23@@Z @ 0x1800A1B78
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z @ 0x1800A1DE8 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A4844 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x18002E948 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::ParseEndpointDefinitionString(
        __int64 a1,
        char *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 *v10; // rcx
  __int64 *v11; // rcx
  __int64 *v12; // rcx
  __int64 *v13; // rcx
  __int64 *v15; // rcx
  __int64 *v16; // rcx
  const WCHAR *v17; // rax
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  const WCHAR *v20; // rax
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  __int16 v23; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v25[16]; // [rsp+58h] [rbp-40h] BYREF

  *a3 = 3;
  *a4 = 3;
  v23 = 46;
  v7 = std::wstring::find(a2, &v23, 0LL, 1uLL);
  v8 = v7;
  if ( v7 == -1 )
    v9 = *((_QWORD *)a2 + 2);
  else
    v9 = v7;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v10 = (__int64 *)a2;
  else
    v10 = *(__int64 **)a2;
  if ( (unsigned int)_o__wcsnicmp(v10, L"scenario", v9) )
  {
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v11 = (__int64 *)a2;
    else
      v11 = *(__int64 **)a2;
    if ( (unsigned int)_o__wcsnicmp(v11, L"telemetry", v9) )
    {
      if ( *((_QWORD *)a2 + 3) < 8uLL )
        v12 = (__int64 *)a2;
      else
        v12 = *(__int64 **)a2;
      if ( (unsigned int)_o__wcsnicmp(v12, L"flight", v9) )
      {
        if ( (unsigned int)hProvider > 3
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          v20 = (const WCHAR *)std::wstring::c_str(a2);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v20);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C715, v21, v22, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        return 2147942487LL;
      }
      *a3 = 2;
    }
    else
    {
      *a3 = 1;
    }
  }
  else
  {
    *a3 = 0;
  }
  *a4 = 2;
  if ( v8 == -1 )
    return 0LL;
  std::wstring::erase(a2, 0LL, v8 + 1);
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v13 = (__int64 *)a2;
  else
    v13 = *(__int64 **)a2;
  if ( !(unsigned int)_o__wcsicmp(v13) )
  {
    *a4 = 2;
    return 0LL;
  }
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v15 = (__int64 *)a2;
  else
    v15 = *(__int64 **)a2;
  if ( !(unsigned int)_o__wcsicmp(v15) )
  {
    *a4 = 1;
    return 0LL;
  }
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v16 = (__int64 *)a2;
  else
    v16 = *(__int64 **)a2;
  if ( !(unsigned int)_o__wcsicmp(v16) )
  {
    *a4 = 0;
    return 0LL;
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v17 = (const WCHAR *)std::wstring::c_str(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v17);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C6C8, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *a4 = 3;
  return 2147942487LL;
}
