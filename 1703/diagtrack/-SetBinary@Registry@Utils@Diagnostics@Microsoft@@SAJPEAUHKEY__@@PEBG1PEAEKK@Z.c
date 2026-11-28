/*
 * XREFs of ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z @ 0x180017F50
 * Callers:
 *     ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800181BC (-FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1@Z @ 0x1800E48E4 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$ba.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     wil::ScopeExit__lambda_e71469859caf57131237e2b9c1211281___ @ 0x180008C38 (wil--ScopeExit__lambda_e71469859caf57131237e2b9c1211281___.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetBinary(
        HKEY a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned __int8 *a4,
        DWORD cbData,
        unsigned int a6)
{
  __int128 *p_Src; // rdi
  HKEY v7; // r10
  LPCWSTR *v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // r8
  LSTATUS v11; // eax
  unsigned int v12; // edi
  LSTATUS v13; // eax
  unsigned int v14; // edi
  __int64 v16; // r11
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r11
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  __int64 v22; // r11
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // r11
  LPCGUID v26; // r8
  LPCGUID v27; // r9
  __int64 v28; // r11
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // r11
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  __int64 v34; // r11
  int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // r11
  LPCGUID v38; // r8
  LPCGUID v39; // r9
  int dwOptions; // [rsp+20h] [rbp-1A8h]
  int dwOptionsa; // [rsp+20h] [rbp-1A8h]
  int dwOptionsb; // [rsp+20h] [rbp-1A8h]
  int v43; // [rsp+50h] [rbp-178h] BYREF
  int v44; // [rsp+54h] [rbp-174h] BYREF
  unsigned __int32 v45; // [rsp+58h] [rbp-170h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-168h] BYREF
  int *v47; // [rsp+68h] [rbp-160h] BYREF
  LPCWSTR *v48; // [rsp+70h] [rbp-158h]
  LPCWSTR *v49; // [rsp+78h] [rbp-150h]
  __int64 *v50; // [rsp+80h] [rbp-148h]
  unsigned __int16 *v51; // [rsp+88h] [rbp-140h]
  __int64 v52; // [rsp+90h] [rbp-138h]
  char v53; // [rsp+98h] [rbp-130h]
  HKEY hKey; // [rsp+A8h] [rbp-120h] BYREF
  const unsigned __int16 *v55; // [rsp+B0h] [rbp-118h] BYREF
  BYTE *lpData; // [rsp+B8h] [rbp-110h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+C0h] [rbp-108h] BYREF
  __int128 Src; // [rsp+D0h] [rbp-F8h] BYREF
  LPCWSTR *v59; // [rsp+E0h] [rbp-E8h]
  __int64 p_lpData; // [rsp+E8h] [rbp-E0h]
  DWORD *p_cbData; // [rsp+F0h] [rbp-D8h]
  unsigned __int32 *v62; // [rsp+F8h] [rbp-D0h]
  _BYTE v63[32]; // [rsp+100h] [rbp-C8h] BYREF
  int *v64; // [rsp+120h] [rbp-A8h]
  __int64 v65; // [rsp+128h] [rbp-A0h]
  int *v66; // [rsp+130h] [rbp-98h]
  __int64 v67; // [rsp+138h] [rbp-90h]
  _BYTE v68[16]; // [rsp+140h] [rbp-88h] BYREF
  _BYTE v69[16]; // [rsp+150h] [rbp-78h] BYREF
  int *v70; // [rsp+160h] [rbp-68h]
  __int64 v71; // [rsp+168h] [rbp-60h]
  __int64 v72; // [rsp+170h] [rbp-58h]
  int v73; // [rsp+178h] [rbp-50h] BYREF
  int v74; // [rsp+17Ch] [rbp-4Ch]
  unsigned __int16 *v75; // [rsp+180h] [rbp-48h]
  __int64 v76; // [rsp+188h] [rbp-40h]
  __int64 v77; // [rsp+190h] [rbp-38h]
  __int64 v78; // [rsp+198h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  lpValueName[1] = (LPCWSTR)-2LL;
  p_Src = (__int128 *)a2;
  v55 = a2;
  lpValueName[0] = a3;
  lpData = a4;
  hKey = HKEY_LOCAL_MACHINE;
  v45 = 0;
  phkResult = 0LL;
  *(_QWORD *)&Src = &hKey;
  *((_QWORD *)&Src + 1) = &v55;
  v59 = lpValueName;
  p_lpData = (__int64)&lpData;
  p_cbData = &cbData;
  v62 = &v45;
  wil::ScopeExit__lambda_e71469859caf57131237e2b9c1211281___((__int64)&v47, &Src);
  v8 = 0LL;
  v59 = 0LL;
  v9 = 7LL;
  p_lpData = 7LL;
  LOWORD(Src) = 0;
  if ( !p_Src )
    goto LABEL_31;
  if ( *(_WORD *)p_Src == 37 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)p_Src + v10) );
    std::wstring::assign(&Src, p_Src);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&Src);
    v9 = p_lpData;
    v8 = v59;
    v7 = hKey;
    p_Src = (__int128 *)v55;
  }
  if ( p_Src && *(_WORD *)p_Src )
  {
    if ( v8 )
    {
      p_Src = &Src;
      if ( v9 >= 8 )
        p_Src = (__int128 *)Src;
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v11 = RegCreateKeyExW(hKey, (LPCWSTR)p_Src, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
    v12 = v11;
    if ( v11 > 0 )
    {
      v12 = (unsigned __int16)v11 | 0x80070000;
      v45 = v12;
    }
    else
    {
      v45 = v11;
    }
    if ( (v12 & 0x80000000) == 0 )
    {
      v7 = phkResult;
      goto LABEL_15;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x37B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v12,
      dwOptionsa);
    std::wstring::_Tidy_deallocate_only(&Src);
    if ( v53 )
    {
      v53 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v43 = *v47;
          v64 = &v43;
          v65 = v16;
          v44 = 3;
          v66 = &v44;
          v67 = v16;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, *v48);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *v49);
          v17 = *v51;
          v18 = *v50;
          v70 = &v73;
          v71 = 2LL;
          v72 = v18;
          v73 = v17;
          v74 = 0;
          v75 = v51;
          v76 = v19;
          v77 = v52;
          v78 = v19;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C86B3, v20, v21, 0xAu, (EVENT_DATA_DESCRIPTOR *)v63);
        }
      }
    }
    if ( phkResult )
      RegCloseKey(phkResult);
    return v12;
  }
  else
  {
LABEL_31:
    if ( v7 )
    {
LABEL_15:
      v13 = RegSetValueExW(v7, lpValueName[0], 0, 3u, lpData, cbData);
      v14 = v13;
      if ( v13 > 0 )
      {
        v14 = (unsigned __int16)v13 | 0x80070000;
        v45 = v14;
      }
      else
      {
        v45 = v13;
      }
      if ( (v14 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x385,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v14,
          dwOptionsb);
        std::wstring::_Tidy_deallocate_only(&Src);
        if ( v53 )
        {
          v53 = 0;
          if ( hProvider > 4u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              v44 = *v47;
              v64 = &v44;
              v65 = v28;
              v43 = 3;
              v66 = &v43;
              v67 = v28;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, *v48);
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *v49);
              v29 = *v51;
              v30 = *v50;
              v70 = &v73;
              v71 = 2LL;
              v72 = v30;
              v73 = v29;
              v74 = 0;
              v75 = v51;
              v76 = v31;
              v77 = v52;
              v78 = v31;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C86B3, v32, v33, 0xAu, (EVENT_DATA_DESCRIPTOR *)v63);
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
        if ( v53 )
        {
          v53 = 0;
          if ( hProvider > 4u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              v44 = *v47;
              v64 = &v44;
              v65 = v34;
              v43 = 3;
              v66 = &v43;
              v67 = v34;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, *v48);
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *v49);
              v35 = *v51;
              v36 = *v50;
              v70 = &v73;
              v71 = 2LL;
              v72 = v36;
              v73 = v35;
              v74 = 0;
              v75 = v51;
              v76 = v37;
              v77 = v52;
              v78 = v37;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C86B3, v38, v39, 0xAu, (EVENT_DATA_DESCRIPTOR *)v63);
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
      (void *)0x381,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL,
      dwOptions);
    std::wstring::_Tidy_deallocate_only(&Src);
    if ( v53 )
    {
      v53 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v44 = *v47;
          v64 = &v44;
          v65 = v22;
          v43 = 3;
          v66 = &v43;
          v67 = v22;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, *v48);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *v49);
          v23 = *v51;
          v24 = *v50;
          v70 = &v73;
          v71 = 2LL;
          v72 = v24;
          v73 = v23;
          v74 = 0;
          v75 = v51;
          v76 = v25;
          v77 = v52;
          v78 = v25;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C86B3, v26, v27, 0xAu, (EVENT_DATA_DESCRIPTOR *)v63);
        }
      }
    }
    if ( phkResult )
      RegCloseKey(phkResult);
    return 2147942487LL;
  }
}
