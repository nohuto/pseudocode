/*
 * XREFs of ?ParseVortexEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAUVortexEndpointDefinition@23@@Z @ 0x180087DC8
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180086848 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvecto.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180059C00 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??4?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005F360 (--4-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?at@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180090118 (-at@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseVortexEndpointDefinitionString(
        __int64 a1,
        wchar_t *a2,
        wchar_t *a3,
        __int64 a4)
{
  unsigned __int64 v7; // r8
  const char *v8; // r9
  _WORD *v9; // rax
  _WORD *v10; // rax
  wchar_t *v11; // rdx
  unsigned __int64 v12; // r8
  __int64 v13; // rcx
  wchar_t *v14; // rax
  wchar_t *v15; // rdx
  const WCHAR *v16; // rax
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  __int64 result; // rax
  unsigned __int64 *v20; // rax
  const wchar_t *v21; // rcx
  const wchar_t *v22; // rcx
  const wchar_t *v23; // rcx
  wchar_t *v24; // rdx
  unsigned __int64 v25; // r8
  __int64 v26; // rcx
  wchar_t *v27; // rax
  wchar_t *v28; // rdx
  __int64 *v29; // rax
  const WCHAR *v30; // rax
  LPCGUID v31; // r8
  LPCGUID v32; // r9
  unsigned __int64 *v33; // rax
  unsigned __int64 *v34; // rax
  const WCHAR *v35; // rax
  LPCGUID v36; // r8
  LPCGUID v37; // r9
  const WCHAR *v38; // rax
  LPCGUID v39; // r8
  LPCGUID v40; // r9
  const WCHAR *v41; // rax
  LPCGUID v42; // r8
  LPCGUID v43; // r9
  __int64 v44; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+38h] [rbp-B0h]
  __int64 v46; // [rsp+50h] [rbp-98h]
  _QWORD v47[3]; // [rsp+58h] [rbp-90h] BYREF
  unsigned __int64 v48; // [rsp+70h] [rbp-78h]
  __int64 pData[4]; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v50[16]; // [rsp+98h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v46 = -2LL;
  try
  {
    *(_DWORD *)a4 = 3;
    v7 = -1LL;
    do
      ++v7;
    while ( aInvalid[v7] );
    std::wstring::assign((char *)(a4 + 8), L"Invalid", v7);
    *(_QWORD *)(a4 + 56) = 0LL;
    v9 = (_WORD *)(a4 + 40);
    if ( *(_QWORD *)(a4 + 64) >= 8uLL )
      v9 = *(_WORD **)(a4 + 40);
    *v9 = 0;
    *(_QWORD *)(a4 + 88) = 0LL;
    v10 = (_WORD *)(a4 + 72);
    if ( *(_QWORD *)(a4 + 96) >= 8uLL )
      v10 = *(_WORD **)(a4 + 72);
    *v10 = 0;
    v11 = a2;
    v12 = *((_QWORD *)a2 + 3);
    if ( v12 >= 8 )
      v11 = *(wchar_t **)a2;
    v13 = *((_QWORD *)a2 + 2);
    if ( !v13 )
      goto LABEL_58;
    v14 = v11;
    while ( *v14 != 46 )
    {
      ++v14;
      if ( !--v13 )
        goto LABEL_58;
    }
    if ( !v14 || v14 - v11 == -1 )
    {
LABEL_58:
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v41 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v41);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E0FF8, v42, v43, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 2147942487LL;
    }
    v15 = a2;
    if ( v12 >= 8 )
      v15 = *(wchar_t **)a2;
    Microsoft::Diagnostics::Utils::String::Split(&v44, v15, (const wchar_t *)L".");
    if ( (v45 - v44) >> 5 != 2 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v16 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v16);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1056, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::vector<std::wstring>::_Tidy((__int64)&v44);
      return 2147942487LL;
    }
    std::vector<std::wstring>::at(&v44, 0LL);
    std::wstring::wstring((__int64)v47);
    v20 = (unsigned __int64 *)std::vector<std::wstring>::at(&v44, 1LL);
    std::wstring::operator=((char *)(a4 + 8), v20);
    v21 = (const wchar_t *)v47;
    if ( v48 >= 8 )
      v21 = (const wchar_t *)v47[0];
    if ( _o__wcsicmp(v21, L"WindowsTelemetry") )
    {
      v22 = (const wchar_t *)v47;
      if ( v48 >= 8 )
        v22 = (const wchar_t *)v47[0];
      if ( _o__wcsicmp(v22, L"Seville") )
      {
        v23 = (const wchar_t *)v47;
        if ( v48 >= 8 )
          v23 = (const wchar_t *)v47[0];
        if ( _o__wcsicmp(v23, L"EverythingElse") )
        {
          if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          {
            v38 = (const WCHAR *)std::wstring::c_str(a2);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v38);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E0F3D, v39, v40, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
LABEL_57:
          std::wstring::_Tidy_deallocate((__int64)v47);
          std::vector<std::wstring>::_Tidy((__int64)&v44);
          return 2147942487LL;
        }
        *(_DWORD *)a4 = 2;
      }
      else
      {
        *(_DWORD *)a4 = 1;
      }
    }
    else
    {
      *(_DWORD *)a4 = 0;
    }
    v24 = a3;
    v25 = *((_QWORD *)a3 + 3);
    if ( v25 >= 8 )
      v24 = *(wchar_t **)a3;
    v26 = *((_QWORD *)a3 + 2);
    if ( !v26 )
      goto LABEL_51;
    v27 = v24;
    while ( *v27 != 124 )
    {
      ++v27;
      if ( !--v26 )
        goto LABEL_51;
    }
    if ( v27 && v27 - v24 != -1 )
    {
      v28 = a3;
      if ( v25 >= 8 )
        v28 = *(wchar_t **)a3;
      v29 = Microsoft::Diagnostics::Utils::String::Split(pData, v28, L"|");
      std::vector<std::wstring>::operator=(&v44, v29);
      std::vector<std::wstring>::_Tidy((__int64)pData);
      if ( (v45 - v44) >> 5 == 2 )
      {
        v33 = (unsigned __int64 *)std::vector<std::wstring>::at(&v44, 0LL);
        std::wstring::operator=((char *)(a4 + 40), v33);
        v34 = (unsigned __int64 *)std::vector<std::wstring>::at(&v44, 1LL);
        std::wstring::operator=((char *)(a4 + 72), v34);
        std::wstring::_Tidy_deallocate((__int64)v47);
        std::vector<std::wstring>::_Tidy((__int64)&v44);
        return 0LL;
      }
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v30 = (const WCHAR *)std::wstring::c_str(a3);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v30);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E0EE2, v31, v32, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
LABEL_51:
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v35 = (const WCHAR *)std::wstring::c_str(a3);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v35);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E0F9E, v36, v37, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    goto LABEL_57;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8E7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v8);
  }
  return result;
}
