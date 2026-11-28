/*
 * XREFs of ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x1800674B8
 * Callers:
 *     ??$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18006618C (--$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA-.c)
 *     ??0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180067394 (--0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18006C360 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ??$Build@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x180162898 (--$Build@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microso.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     wil::ScopeExit__lambda_e71469859caf57131237e2b9c1211281___ @ 0x180008C38 (wil--ScopeExit__lambda_e71469859caf57131237e2b9c1211281___.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetBinary(
        HKEY a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  char *p_Src; // r10
  unsigned __int64 v6; // r8
  LSTATUS ValueW; // eax
  signed int v8; // edi
  const char *v9; // r9
  __int64 v11; // r11
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // r11
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  __int64 v17; // r11
  int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // r11
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  __int64 v23; // r11
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // r11
  LPCGUID v27; // r8
  LPCGUID v28; // r9
  int v29; // [rsp+40h] [rbp-178h] BYREF
  int v30; // [rsp+44h] [rbp-174h] BYREF
  signed int v31; // [rsp+48h] [rbp-170h] BYREF
  unsigned int v32; // [rsp+4Ch] [rbp-16Ch]
  int *v33; // [rsp+50h] [rbp-168h] BYREF
  LPCWSTR *v34; // [rsp+58h] [rbp-160h]
  LPCWSTR *v35; // [rsp+60h] [rbp-158h]
  __int64 *v36; // [rsp+68h] [rbp-150h]
  unsigned __int16 **v37; // [rsp+70h] [rbp-148h]
  __int64 v38; // [rsp+78h] [rbp-140h]
  char v39; // [rsp+80h] [rbp-138h]
  const unsigned __int16 *v40; // [rsp+88h] [rbp-130h] BYREF
  LPDWORD pcbData; // [rsp+90h] [rbp-128h] BYREF
  PVOID pvData; // [rsp+98h] [rbp-120h] BYREF
  LPCWSTR lpValue; // [rsp+A0h] [rbp-118h] BYREF
  HKEY hkey[2]; // [rsp+A8h] [rbp-110h] BYREF
  __int128 Src; // [rsp+B8h] [rbp-100h] BYREF
  LPCWSTR *p_lpValue; // [rsp+C8h] [rbp-F0h]
  unsigned __int64 p_pvData; // [rsp+D0h] [rbp-E8h]
  LPDWORD *p_pcbData; // [rsp+D8h] [rbp-E0h]
  signed int *v49; // [rsp+E0h] [rbp-D8h]
  _BYTE v50[32]; // [rsp+F0h] [rbp-C8h] BYREF
  int *v51; // [rsp+110h] [rbp-A8h]
  __int64 v52; // [rsp+118h] [rbp-A0h]
  int *v53; // [rsp+120h] [rbp-98h]
  __int64 v54; // [rsp+128h] [rbp-90h]
  _BYTE v55[16]; // [rsp+130h] [rbp-88h] BYREF
  _BYTE v56[16]; // [rsp+140h] [rbp-78h] BYREF
  int *v57; // [rsp+150h] [rbp-68h]
  __int64 v58; // [rsp+158h] [rbp-60h]
  __int64 v59; // [rsp+160h] [rbp-58h]
  int v60; // [rsp+168h] [rbp-50h] BYREF
  int v61; // [rsp+16Ch] [rbp-4Ch]
  __int64 v62; // [rsp+170h] [rbp-48h]
  __int64 v63; // [rsp+178h] [rbp-40h]
  __int64 v64; // [rsp+180h] [rbp-38h]
  __int64 v65; // [rsp+188h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v40 = a2;
  lpValue = a3;
  pvData = a4;
  pcbData = a5;
  hkey[0] = HKEY_LOCAL_MACHINE;
  v31 = 0;
  *(_QWORD *)&Src = hkey;
  *((_QWORD *)&Src + 1) = &v40;
  p_lpValue = &lpValue;
  p_pvData = (unsigned __int64)&pvData;
  p_pcbData = &pcbData;
  v49 = &v31;
  wil::ScopeExit__lambda_e71469859caf57131237e2b9c1211281___((__int64)&v33, &Src);
  try
  {
    p_lpValue = 0LL;
    p_pvData = 7LL;
    LOWORD(Src) = 0;
    if ( p_Src && *(_WORD *)p_Src == 37 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&p_Src[2 * v6] );
      std::wstring::assign((char *)&Src, p_Src, v6);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&Src);
      if ( p_lpValue )
      {
        p_Src = (char *)&Src;
        if ( p_pvData >= 8 )
          p_Src = (char *)Src;
      }
      else
      {
        p_Src = (char *)v40;
      }
    }
    ValueW = RegGetValueW(hkey[0], (LPCWSTR)p_Src, lpValue, 8u, 0LL, pvData, pcbData);
    v8 = ValueW;
    if ( ValueW > 0 )
    {
      v8 = (unsigned __int16)ValueW | 0x80070000;
      v31 = v8;
    }
    else
    {
      v31 = ValueW;
    }
    std::wstring::_Tidy_deallocate_only((__int64)&Src);
  }
  catch ( ... )
  {
    v32 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x3DA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v9);
    if ( v39 && (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v30 = *v33;
        v51 = &v30;
        v52 = v23;
        v29 = 3;
        v53 = &v29;
        v54 = v23;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *v34);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *v35);
        v24 = **v37;
        v25 = *v36;
        v57 = &v60;
        v58 = 2LL;
        v59 = v25;
        v60 = v24;
        v61 = 0;
        v62 = (__int64)*v37;
        v63 = v26;
        v64 = v38;
        v65 = v26;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7C74, v27, v28, 0xAu, (EVENT_DATA_DESCRIPTOR *)v50);
      }
    }
    return v32;
  }
  if ( v8 < 0 )
  {
    if ( v39 )
    {
      v39 = 0;
      if ( (unsigned int)hProvider > 4 )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v29 = *v33;
          v51 = &v29;
          v52 = v11;
          v30 = 3;
          v53 = &v30;
          v54 = v11;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *v34);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *v35);
          v12 = **v37;
          v13 = *v36;
          v57 = &v60;
          v58 = 2LL;
          v59 = v13;
          v60 = v12;
          v61 = 0;
          v62 = (__int64)*v37;
          v63 = v14;
          v64 = v38;
          v65 = v14;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7C74, v15, v16, 0xAu, (EVENT_DATA_DESCRIPTOR *)v50);
        }
      }
    }
    return (unsigned int)v8;
  }
  else
  {
    if ( v39 )
    {
      v39 = 0;
      if ( (unsigned int)hProvider > 4 )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v30 = *v33;
          v51 = &v30;
          v52 = v17;
          v29 = 3;
          v53 = &v29;
          v54 = v17;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *v34);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *v35);
          v18 = **v37;
          v19 = *v36;
          v57 = &v60;
          v58 = 2LL;
          v59 = v19;
          v60 = v18;
          v61 = 0;
          v62 = (__int64)*v37;
          v63 = v20;
          v64 = v38;
          v65 = v20;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7C74, v21, v22, 0xAu, (EVENT_DATA_DESCRIPTOR *)v50);
        }
      }
    }
    return 0LL;
  }
}
