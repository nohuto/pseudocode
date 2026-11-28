/*
 * XREFs of ?GetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x18003CD1C
 * Callers:
 *     ??$BuildBandwidthMonitor@VCBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18003CB90 (--$BuildBandwidthMonitor@VCBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@.c)
 *     ??$BuildBandwidthMonitor@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18003CF00 (--$BuildBandwidthMonitor@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagn.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18004C3A0 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@details@0@$$QEAV_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@Z @ 0x1800162D0 (--$ScopeExit@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_8abc7.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::GetRegistryKeyBinary(
        HKEY a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  __int128 *v5; // r10
  LSTATUS ValueW; // eax
  signed int v7; // edi
  const char *v8; // r9
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // r11
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r11
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // r11
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  int v25; // [rsp+40h] [rbp-168h] BYREF
  int v26; // [rsp+44h] [rbp-164h] BYREF
  signed int v27; // [rsp+48h] [rbp-160h] BYREF
  unsigned int v28; // [rsp+4Ch] [rbp-15Ch]
  int *v29; // [rsp+50h] [rbp-158h] BYREF
  LPCWSTR *v30; // [rsp+58h] [rbp-150h]
  LPCWSTR *v31; // [rsp+60h] [rbp-148h]
  unsigned __int16 **v32; // [rsp+68h] [rbp-140h]
  __int64 v33; // [rsp+70h] [rbp-138h]
  __int64 *v34; // [rsp+78h] [rbp-130h]
  char v35; // [rsp+80h] [rbp-128h]
  const unsigned __int16 *v36; // [rsp+88h] [rbp-120h] BYREF
  LPDWORD pcbData; // [rsp+90h] [rbp-118h] BYREF
  PVOID pvData; // [rsp+98h] [rbp-110h] BYREF
  LPCWSTR lpValue; // [rsp+A0h] [rbp-108h] BYREF
  HKEY hkey[2]; // [rsp+A8h] [rbp-100h] BYREF
  __int128 v41; // [rsp+B8h] [rbp-F0h] BYREF
  LPCWSTR *p_lpValue; // [rsp+C8h] [rbp-E0h]
  unsigned __int64 p_pcbData; // [rsp+D0h] [rbp-D8h]
  signed int *v44; // [rsp+D8h] [rbp-D0h]
  PVOID *p_pvData; // [rsp+E0h] [rbp-C8h]
  _BYTE v46[32]; // [rsp+F0h] [rbp-B8h] BYREF
  int *v47; // [rsp+110h] [rbp-98h]
  __int64 v48; // [rsp+118h] [rbp-90h]
  int *v49; // [rsp+120h] [rbp-88h]
  __int64 v50; // [rsp+128h] [rbp-80h]
  _BYTE v51[16]; // [rsp+130h] [rbp-78h] BYREF
  _BYTE v52[16]; // [rsp+140h] [rbp-68h] BYREF
  int *v53; // [rsp+150h] [rbp-58h]
  __int64 v54; // [rsp+158h] [rbp-50h]
  __int64 v55; // [rsp+160h] [rbp-48h]
  int v56; // [rsp+168h] [rbp-40h] BYREF
  int v57; // [rsp+16Ch] [rbp-3Ch]
  __int64 v58; // [rsp+170h] [rbp-38h]
  __int64 v59; // [rsp+178h] [rbp-30h]
  __int64 v60; // [rsp+180h] [rbp-28h]
  __int64 v61; // [rsp+188h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v36 = a2;
  lpValue = a3;
  pvData = a4;
  pcbData = a5;
  hkey[0] = HKEY_LOCAL_MACHINE;
  v27 = 0;
  *(_QWORD *)&v41 = hkey;
  *((_QWORD *)&v41 + 1) = &v36;
  p_lpValue = &lpValue;
  p_pcbData = (unsigned __int64)&pcbData;
  v44 = &v27;
  p_pvData = &pvData;
  wil::ScopeExit<_lambda_8abc7bb26e9f53598a72634fd9c0dd86_>((__int64)&v29, &v41);
  try
  {
    p_pcbData = 7LL;
    p_lpValue = 0LL;
    LOWORD(v41) = 0;
    if ( *(_WORD *)v5 == 37 )
    {
      std::wstring::assign(&v41, v5);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)&v41);
      if ( p_lpValue )
      {
        v5 = &v41;
        if ( p_pcbData >= 8 )
          v5 = (__int128 *)v41;
      }
      else
      {
        v5 = (__int128 *)v36;
      }
    }
    ValueW = RegGetValueW(hkey[0], (LPCWSTR)v5, lpValue, 8u, 0LL, pvData, pcbData);
    v7 = ValueW;
    if ( ValueW > 0 )
    {
      v7 = (unsigned __int16)ValueW | 0x80070000;
      v27 = v7;
    }
    else
    {
      v27 = ValueW;
    }
    std::wstring::_Tidy(&v41, 1, 0LL);
  }
  catch ( ... )
  {
    v28 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x12B2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            v8);
    if ( v35
      && (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      v26 = *v29;
      v47 = &v26;
      v48 = 4LL;
      v25 = 3;
      v49 = &v25;
      v50 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *v30);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *v31);
      v20 = **v32;
      v21 = *v34;
      v53 = &v56;
      v54 = 2LL;
      v55 = v21;
      v56 = v20;
      v57 = 0;
      v58 = (__int64)*v32;
      v59 = v22;
      v60 = v33;
      v61 = v22;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A395, v23, v24, 0xAu, (EVENT_DATA_DESCRIPTOR *)v46);
    }
    return v28;
  }
  if ( v7 < 0 )
  {
    if ( v35 )
    {
      v35 = 0;
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100000) != 0
        && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        v25 = *v29;
        v47 = &v25;
        v48 = 4LL;
        v26 = 3;
        v49 = &v26;
        v50 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *v30);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *v31);
        v10 = **v32;
        v11 = *v34;
        v53 = &v56;
        v54 = 2LL;
        v55 = v11;
        v56 = v10;
        v57 = 0;
        v58 = (__int64)*v32;
        v59 = v12;
        v60 = v33;
        v61 = v12;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A395, v13, v14, 0xAu, (EVENT_DATA_DESCRIPTOR *)v46);
      }
    }
    return (unsigned int)v7;
  }
  else
  {
    if ( v35 )
    {
      v35 = 0;
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100000) != 0
        && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        v26 = *v29;
        v47 = &v26;
        v48 = 4LL;
        v25 = 3;
        v49 = &v25;
        v50 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *v30);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *v31);
        v15 = **v32;
        v16 = *v34;
        v53 = &v56;
        v54 = 2LL;
        v55 = v16;
        v56 = v15;
        v57 = 0;
        v58 = (__int64)*v32;
        v59 = v17;
        v60 = v33;
        v61 = v17;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A395, v18, v19, 0xAu, (EVENT_DATA_DESCRIPTOR *)v46);
      }
    }
    return 0LL;
  }
}
