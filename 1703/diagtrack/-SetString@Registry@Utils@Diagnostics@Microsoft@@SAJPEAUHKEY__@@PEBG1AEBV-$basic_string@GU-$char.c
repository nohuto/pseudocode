/*
 * XREFs of ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180017C78
 * Callers:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800026BC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV-$basic_string@GU-$char_.c)
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180007D38 (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180018CD4 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@1234@@Z @ 0x180059F1C (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800737F0 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??1CPrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E346C (--1CPrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150E48 (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     wil::ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___ @ 0x180007708 (wil--ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetString(
        HKEY a1,
        __int128 *a2,
        const WCHAR *a3,
        __int64 a4)
{
  __int64 v4; // rsi
  __int128 *p_Src; // rdi
  HKEY v6; // r10
  LPCWSTR *v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  LSTATUS v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rax
  LSTATUS v13; // eax
  unsigned int v14; // edi
  __int64 v16; // r10
  const WCHAR *v17; // rdx
  __int64 v18; // r10
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  __int64 v21; // r10
  const WCHAR *v22; // rdx
  __int64 v23; // r10
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  __int64 v26; // r10
  const WCHAR *v27; // rdx
  __int64 v28; // r10
  LPCGUID v29; // r8
  LPCGUID v30; // r9
  __int64 v31; // r10
  const WCHAR *v32; // rdx
  __int64 v33; // r10
  LPCGUID v34; // r8
  LPCGUID v35; // r9
  int dwOptions; // [rsp+20h] [rbp-188h]
  int dwOptionsa; // [rsp+20h] [rbp-188h]
  int dwOptionsb; // [rsp+20h] [rbp-188h]
  int v39; // [rsp+50h] [rbp-158h] BYREF
  int v40; // [rsp+54h] [rbp-154h] BYREF
  unsigned __int32 v41; // [rsp+58h] [rbp-150h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-148h] BYREF
  int *v43; // [rsp+68h] [rbp-140h] BYREF
  LPCWSTR *v44; // [rsp+70h] [rbp-138h]
  LPCWSTR *v45; // [rsp+78h] [rbp-130h]
  __int64 v46; // [rsp+80h] [rbp-128h]
  __int64 v47; // [rsp+88h] [rbp-120h]
  char v48; // [rsp+90h] [rbp-118h]
  HKEY hKey; // [rsp+A0h] [rbp-108h] BYREF
  __int128 *v50; // [rsp+A8h] [rbp-100h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+B0h] [rbp-F8h] BYREF
  __int128 Src; // [rsp+C0h] [rbp-E8h] BYREF
  LPCWSTR *v53; // [rsp+D0h] [rbp-D8h]
  __int64 v54; // [rsp+D8h] [rbp-D0h]
  unsigned __int32 *v55; // [rsp+E0h] [rbp-C8h]
  _BYTE v56[32]; // [rsp+F0h] [rbp-B8h] BYREF
  int *v57; // [rsp+110h] [rbp-98h]
  __int64 v58; // [rsp+118h] [rbp-90h]
  int *v59; // [rsp+120h] [rbp-88h]
  __int64 v60; // [rsp+128h] [rbp-80h]
  _BYTE v61[16]; // [rsp+130h] [rbp-78h] BYREF
  _BYTE v62[16]; // [rsp+140h] [rbp-68h] BYREF
  _BYTE v63[16]; // [rsp+150h] [rbp-58h] BYREF
  __int64 v64; // [rsp+160h] [rbp-48h]
  __int64 v65; // [rsp+168h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  lpValueName[1] = (LPCWSTR)-2LL;
  v4 = a4;
  p_Src = a2;
  hKey = a1;
  v50 = a2;
  lpValueName[0] = a3;
  v41 = 0;
  phkResult = 0LL;
  *(_QWORD *)&Src = &hKey;
  *((_QWORD *)&Src + 1) = &v50;
  v53 = lpValueName;
  v54 = a4;
  v55 = &v41;
  wil::ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___((__int64)&v43, &Src);
  v7 = 0LL;
  v53 = 0LL;
  v8 = 7LL;
  v54 = 7LL;
  LOWORD(Src) = 0;
  if ( !p_Src )
    goto LABEL_25;
  if ( *(_WORD *)p_Src == 37 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)p_Src + v9) );
    std::wstring::assign(&Src, p_Src);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&Src);
    v8 = v54;
    v7 = v53;
    v6 = hKey;
    p_Src = v50;
  }
  if ( p_Src && *(_WORD *)p_Src )
  {
    if ( v7 )
    {
      p_Src = &Src;
      if ( v8 >= 8 )
        p_Src = (__int128 *)Src;
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v10 = RegCreateKeyExW(hKey, (LPCWSTR)p_Src, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
    v11 = v10;
    if ( v10 > 0 )
    {
      v11 = (unsigned __int16)v10 | 0x80070000;
      v41 = v11;
    }
    else
    {
      v41 = v10;
    }
    if ( (v11 & 0x80000000) == 0 )
    {
      v6 = phkResult;
LABEL_15:
      v12 = *(_QWORD *)(v4 + 16);
      if ( *(_QWORD *)(v4 + 24) >= 8uLL )
        v4 = *(_QWORD *)v4;
      v13 = RegSetValueExW(v6, lpValueName[0], 0, 1u, (const BYTE *)v4, 2 * v12);
      v14 = v13;
      if ( v13 > 0 )
      {
        v14 = (unsigned __int16)v13 | 0x80070000;
        v41 = v14;
      }
      else
      {
        v41 = v13;
      }
      if ( (v14 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x121,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v14,
          dwOptionsb);
        std::wstring::_Tidy_deallocate_only(&Src);
        if ( v48 )
        {
          v48 = 0;
          if ( hProvider > 4u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              v40 = *v43;
              v57 = &v40;
              v58 = v26;
              v39 = 1;
              v59 = &v39;
              v60 = v26;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *v44);
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *v45);
              v27 = (const WCHAR *)v46;
              if ( *(_QWORD *)(v46 + 24) >= 8uLL )
                v27 = *(const WCHAR **)v46;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, v27);
              v64 = v47;
              v65 = v28;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7A26, v29, v30, 8u, (EVENT_DATA_DESCRIPTOR *)v56);
            }
          }
        }
        if ( phkResult )
          RegCloseKey(phkResult);
        return v14;
      }
      else
      {
        std::wstring::_Tidy_deallocate_only(&Src);
        if ( v48 )
        {
          v48 = 0;
          if ( hProvider > 4u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              v40 = *v43;
              v57 = &v40;
              v58 = v31;
              v39 = 1;
              v59 = &v39;
              v60 = v31;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *v44);
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *v45);
              v32 = (const WCHAR *)v46;
              if ( *(_QWORD *)(v46 + 24) >= 8uLL )
                v32 = *(const WCHAR **)v46;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, v32);
              v64 = v47;
              v65 = v33;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7A26, v34, v35, 8u, (EVENT_DATA_DESCRIPTOR *)v56);
            }
          }
        }
        if ( phkResult )
          RegCloseKey(phkResult);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x112,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v11,
      dwOptionsa);
    std::wstring::_Tidy_deallocate_only(&Src);
    if ( v48 )
    {
      v48 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v39 = *v43;
          v57 = &v39;
          v58 = v16;
          v40 = 1;
          v59 = &v40;
          v60 = v16;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *v44);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *v45);
          v17 = (const WCHAR *)v46;
          if ( *(_QWORD *)(v46 + 24) >= 8uLL )
            v17 = *(const WCHAR **)v46;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, v17);
          v64 = v47;
          v65 = v18;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7A26, v19, v20, 8u, (EVENT_DATA_DESCRIPTOR *)v56);
        }
      }
    }
    if ( phkResult )
      RegCloseKey(phkResult);
    return v11;
  }
  else
  {
LABEL_25:
    if ( v6 )
      goto LABEL_15;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x118,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL,
      dwOptions);
    std::wstring::_Tidy_deallocate_only(&Src);
    if ( v48 )
    {
      v48 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v40 = *v43;
          v57 = &v40;
          v58 = v21;
          v39 = 1;
          v59 = &v39;
          v60 = v21;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *v44);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *v45);
          v22 = (const WCHAR *)v46;
          if ( *(_QWORD *)(v46 + 24) >= 8uLL )
            v22 = *(const WCHAR **)v46;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, v22);
          v64 = v47;
          v65 = v23;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7A26, v24, v25, 8u, (EVENT_DATA_DESCRIPTOR *)v56);
        }
      }
    }
    if ( phkResult )
      RegCloseKey(phkResult);
    return 2147942487LL;
  }
}
