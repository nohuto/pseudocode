/*
 * XREFs of ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x1800188C8
 * Callers:
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180007D38 (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z @ 0x180017C44 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z.c)
 *     ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800181BC (-FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180018CD4 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D4670 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800F14D4 (-RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?SetScenarioFlightId@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEB_K@Z @ 0x18011D89C (-SetScenarioFlightId@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$.c)
 *     ?MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148DC8 (-MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180149EC4 (-StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150E48 (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 *     ?RecordSuccessfulUpload@CTenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z @ 0x18016074C (-RecordSuccessfulUpload@CTenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z.c)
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
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned int a5)
{
  __int128 *p_Src; // rdi
  HKEY v6; // r10
  LPCWSTR *v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  LSTATUS v10; // eax
  unsigned int v11; // edi
  LSTATUS v12; // eax
  unsigned int v13; // edi
  __int64 v15; // r10
  __int64 v16; // r10
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  __int64 v19; // r10
  __int64 v20; // r10
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  __int64 v23; // r10
  __int64 v24; // r10
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  __int64 v27; // r10
  __int64 v28; // r10
  LPCGUID v29; // r8
  LPCGUID v30; // r9
  int dwOptions; // [rsp+20h] [rbp-188h]
  int dwOptionsa; // [rsp+20h] [rbp-188h]
  int dwOptionsb; // [rsp+20h] [rbp-188h]
  int v34; // [rsp+50h] [rbp-158h] BYREF
  int v35; // [rsp+54h] [rbp-154h] BYREF
  unsigned __int32 v36; // [rsp+58h] [rbp-150h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-148h] BYREF
  int *v38; // [rsp+68h] [rbp-140h] BYREF
  LPCWSTR *v39; // [rsp+70h] [rbp-138h]
  LPCWSTR *v40; // [rsp+78h] [rbp-130h]
  __int64 v41; // [rsp+80h] [rbp-128h]
  __int64 v42; // [rsp+88h] [rbp-120h]
  char v43; // [rsp+90h] [rbp-118h]
  HKEY hKey; // [rsp+A0h] [rbp-108h] BYREF
  const unsigned __int16 *v45; // [rsp+A8h] [rbp-100h] BYREF
  __int64 Data; // [rsp+B0h] [rbp-F8h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+B8h] [rbp-F0h] BYREF
  __int128 Src; // [rsp+C8h] [rbp-E0h] BYREF
  LPCWSTR *v49; // [rsp+D8h] [rbp-D0h]
  __int64 p_Data; // [rsp+E0h] [rbp-C8h]
  unsigned __int32 *v51; // [rsp+E8h] [rbp-C0h]
  _BYTE v52[32]; // [rsp+F0h] [rbp-B8h] BYREF
  int *v53; // [rsp+110h] [rbp-98h]
  __int64 v54; // [rsp+118h] [rbp-90h]
  int *v55; // [rsp+120h] [rbp-88h]
  __int64 v56; // [rsp+128h] [rbp-80h]
  _BYTE v57[16]; // [rsp+130h] [rbp-78h] BYREF
  _BYTE v58[16]; // [rsp+140h] [rbp-68h] BYREF
  __int64 v59; // [rsp+150h] [rbp-58h]
  __int64 v60; // [rsp+158h] [rbp-50h]
  __int64 v61; // [rsp+160h] [rbp-48h]
  __int64 v62; // [rsp+168h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  lpValueName[1] = (LPCWSTR)-2LL;
  p_Src = (__int128 *)a2;
  hKey = a1;
  v45 = a2;
  lpValueName[0] = a3;
  Data = a4;
  v36 = 0;
  phkResult = 0LL;
  *(_QWORD *)&Src = &hKey;
  *((_QWORD *)&Src + 1) = &v45;
  v49 = lpValueName;
  p_Data = (__int64)&Data;
  v51 = &v36;
  wil::ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___((__int64)&v38, &Src);
  v7 = 0LL;
  v49 = 0LL;
  v8 = 7LL;
  p_Data = 7LL;
  LOWORD(Src) = 0;
  if ( !p_Src )
    goto LABEL_23;
  if ( *(_WORD *)p_Src == 37 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)p_Src + v9) );
    std::wstring::assign(&Src, p_Src);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&Src);
    v8 = p_Data;
    v7 = v49;
    v6 = hKey;
    p_Src = (__int128 *)v45;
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
      v36 = v11;
    }
    else
    {
      v36 = v10;
    }
    if ( (v11 & 0x80000000) == 0 )
    {
      v6 = phkResult;
      goto LABEL_15;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2C3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v11,
      dwOptionsa);
    std::wstring::_Tidy_deallocate_only(&Src);
    if ( v43 )
    {
      v43 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v34 = *v38;
          v53 = &v34;
          v54 = v15;
          v35 = v15;
          v55 = &v35;
          v56 = v15;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *v39);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *v40);
          v59 = v41;
          v60 = 8LL;
          v61 = v42;
          v62 = v16;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7A7E, v17, v18, 8u, (EVENT_DATA_DESCRIPTOR *)v52);
        }
      }
    }
    if ( phkResult )
      RegCloseKey(phkResult);
    return v11;
  }
  else
  {
LABEL_23:
    if ( v6 )
    {
LABEL_15:
      v12 = RegSetValueExW(v6, lpValueName[0], 0, 0xBu, (const BYTE *)&Data, 8u);
      v13 = v12;
      if ( v12 > 0 )
      {
        v13 = (unsigned __int16)v12 | 0x80070000;
        v36 = v13;
      }
      else
      {
        v36 = v12;
      }
      if ( (v13 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2CD,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v13,
          dwOptionsb);
        std::wstring::_Tidy_deallocate_only(&Src);
        if ( v43 )
        {
          v43 = 0;
          if ( hProvider > 4u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              v35 = *v38;
              v53 = &v35;
              v54 = v23;
              v34 = v23;
              v55 = &v34;
              v56 = v23;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *v39);
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *v40);
              v59 = v41;
              v60 = 8LL;
              v61 = v42;
              v62 = v24;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7A7E, v25, v26, 8u, (EVENT_DATA_DESCRIPTOR *)v52);
            }
          }
        }
        if ( phkResult )
          RegCloseKey(phkResult);
        return v13;
      }
      else
      {
        std::wstring::_Tidy_deallocate_only(&Src);
        if ( v43 )
        {
          v43 = 0;
          if ( hProvider > 4u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              v35 = *v38;
              v53 = &v35;
              v54 = v27;
              v34 = v27;
              v55 = &v34;
              v56 = v27;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *v39);
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *v40);
              v59 = v41;
              v60 = 8LL;
              v61 = v42;
              v62 = v28;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7A7E, v29, v30, 8u, (EVENT_DATA_DESCRIPTOR *)v52);
            }
          }
        }
        if ( phkResult )
          RegCloseKey(phkResult);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL,
      dwOptions);
    std::wstring::_Tidy_deallocate_only(&Src);
    if ( v43 )
    {
      v43 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v35 = *v38;
          v53 = &v35;
          v54 = v19;
          v34 = v19;
          v55 = &v34;
          v56 = v19;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *v39);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *v40);
          v59 = v41;
          v60 = 8LL;
          v61 = v42;
          v62 = v20;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7A7E, v21, v22, 8u, (EVENT_DATA_DESCRIPTOR *)v52);
        }
      }
    }
    if ( phkResult )
      RegCloseKey(phkResult);
    return 2147942487LL;
  }
}
