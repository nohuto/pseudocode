/*
 * XREFs of ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015F00
 * Callers:
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800133A8 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18001E5EC (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037508 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@23@@Z @ 0x18003E1CC (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180040750 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008CB48 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CPrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180093D4C (--1CPrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9F1C (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??$ScopeExit@V_lambda_e019605742bb3a401d2ade3815232666_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e019605742bb3a401d2ade3815232666_@@@details@0@$$QEAV_lambda_e019605742bb3a401d2ade3815232666_@@@Z @ 0x1800162A8 (--$ScopeExit@V_lambda_e019605742bb3a401d2ade3815232666_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0196.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::SetRegistryKeyString(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  const WCHAR *v5; // rdi
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  unsigned int v8; // edi
  __int64 v9; // rax
  LSTATUS v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // edi
  __int64 v14; // rdx
  const WCHAR *v15; // rdx
  __int64 v16; // r10
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  __int64 v19; // rdx
  const WCHAR *v20; // rdx
  __int64 v21; // r10
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  const WCHAR *v24; // rdx
  __int64 v25; // r10
  LPCGUID v26; // r8
  LPCGUID v27; // r9
  int v28; // [rsp+50h] [rbp-148h] BYREF
  int v29; // [rsp+54h] [rbp-144h] BYREF
  unsigned __int32 v30; // [rsp+58h] [rbp-140h] BYREF
  HKEY v31; // [rsp+60h] [rbp-138h] BYREF
  int *v32; // [rsp+68h] [rbp-130h] BYREF
  LPCWSTR *v33; // [rsp+70h] [rbp-128h]
  LPCWSTR *v34; // [rsp+78h] [rbp-120h]
  __int64 v35; // [rsp+80h] [rbp-118h]
  __int64 v36; // [rsp+88h] [rbp-110h]
  char v37; // [rsp+90h] [rbp-108h]
  const WCHAR *v38; // [rsp+A0h] [rbp-F8h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp-F0h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+B0h] [rbp-E8h] BYREF
  _QWORD v41[2]; // [rsp+C0h] [rbp-D8h] BYREF
  LPCWSTR *v42; // [rsp+D0h] [rbp-C8h]
  unsigned __int64 v43; // [rsp+D8h] [rbp-C0h]
  unsigned __int32 *v44; // [rsp+E0h] [rbp-B8h]
  _BYTE v45[32]; // [rsp+F0h] [rbp-A8h] BYREF
  int *v46; // [rsp+110h] [rbp-88h]
  __int64 v47; // [rsp+118h] [rbp-80h]
  int *v48; // [rsp+120h] [rbp-78h]
  __int64 v49; // [rsp+128h] [rbp-70h]
  _BYTE v50[16]; // [rsp+130h] [rbp-68h] BYREF
  _BYTE v51[16]; // [rsp+140h] [rbp-58h] BYREF
  _BYTE v52[16]; // [rsp+150h] [rbp-48h] BYREF
  __int64 v53; // [rsp+160h] [rbp-38h]
  __int64 v54; // [rsp+168h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  lpValueName[1] = (LPCWSTR)-2LL;
  v4 = a4;
  v5 = a2;
  v38 = a2;
  lpValueName[0] = a3;
  hKey = HKEY_LOCAL_MACHINE;
  v30 = 0;
  v31 = 0LL;
  v41[0] = &hKey;
  v41[1] = &v38;
  v42 = lpValueName;
  v43 = a4;
  v44 = &v30;
  wil::ScopeExit<_lambda_e019605742bb3a401d2ade3815232666_>(&v32, v41);
  v43 = 7LL;
  v42 = 0LL;
  LOWORD(v41[0]) = 0;
  if ( *v5 == 37 )
  {
    std::wstring::assign(v41, v5);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v41);
    if ( v42 )
    {
      v5 = (const WCHAR *)v41;
      if ( v43 >= 8 )
        v5 = (const WCHAR *)v41[0];
    }
    else
    {
      v5 = v38;
    }
  }
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&v31);
  Key = RegCreateKeyExW(hKey, v5, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
  v8 = Key;
  if ( Key > 0 )
  {
    v8 = (unsigned __int16)Key | 0x80070000;
    v30 = v8;
  }
  else
  {
    v30 = Key;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x111F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)v8);
    LOBYTE(v14) = 1;
    std::wstring::_Tidy(v41, v14, 0LL);
    if ( v37 )
    {
      v37 = 0;
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100000) != 0
        && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        v28 = *v32;
        v46 = &v28;
        v47 = 4LL;
        v29 = 1;
        v48 = &v29;
        v49 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *v33);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *v34);
        v15 = (const WCHAR *)v35;
        if ( *(_QWORD *)(v35 + 24) >= 8uLL )
          v15 = *(const WCHAR **)v35;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v15);
        v53 = v36;
        v54 = v16;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A28D, v17, v18, 8u, (EVENT_DATA_DESCRIPTOR *)v45);
      }
    }
    if ( v31 )
      RegCloseKey(v31);
    return v8;
  }
  else
  {
    v9 = *(_QWORD *)(v4 + 16);
    if ( *(_QWORD *)(v4 + 24) >= 8uLL )
      v4 = *(_QWORD *)v4;
    v10 = RegSetValueExW(v31, lpValueName[0], 0, 1u, (const BYTE *)v4, 2 * v9);
    v12 = v10;
    if ( v10 > 0 )
    {
      v12 = (unsigned __int16)v10 | 0x80070000;
      v30 = v12;
    }
    else
    {
      v30 = v10;
    }
    if ( (v12 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1128,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)v12);
      LOBYTE(v19) = 1;
      std::wstring::_Tidy(v41, v19, 0LL);
      if ( v37 )
      {
        v37 = 0;
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          v29 = *v32;
          v46 = &v29;
          v47 = 4LL;
          v28 = 1;
          v48 = &v28;
          v49 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *v33);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *v34);
          v20 = (const WCHAR *)v35;
          if ( *(_QWORD *)(v35 + 24) >= 8uLL )
            v20 = *(const WCHAR **)v35;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v20);
          v53 = v36;
          v54 = v21;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A28D, v22, v23, 8u, (EVENT_DATA_DESCRIPTOR *)v45);
        }
      }
      if ( v31 )
        RegCloseKey(v31);
      return v12;
    }
    else
    {
      LOBYTE(v11) = 1;
      std::wstring::_Tidy(v41, v11, 0LL);
      if ( v37 )
      {
        v37 = 0;
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          v29 = *v32;
          v46 = &v29;
          v47 = 4LL;
          v28 = 1;
          v48 = &v28;
          v49 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *v33);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *v34);
          v24 = (const WCHAR *)v35;
          if ( *(_QWORD *)(v35 + 24) >= 8uLL )
            v24 = *(const WCHAR **)v35;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v24);
          v53 = v36;
          v54 = v25;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A28D, v26, v27, 8u, (EVENT_DATA_DESCRIPTOR *)v45);
        }
      }
      if ( v31 )
        RegCloseKey(v31);
      return 0LL;
    }
  }
}
