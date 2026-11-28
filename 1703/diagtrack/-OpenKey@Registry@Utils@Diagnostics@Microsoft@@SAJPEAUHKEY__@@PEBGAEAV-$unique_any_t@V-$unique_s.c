/*
 * XREFs of ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180018770
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x1800183E8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18005AE08 (-GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@GU-$char_tra.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x18005CBB4 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x180146FF4 (-PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::OpenKey(
        HKEY hKey,
        WCHAR *pwsz,
        PHKEY phkResult,
        REGSAM samDesired)
{
  const WCHAR *v8; // rdi
  unsigned __int32 v9; // eax
  unsigned __int64 v10; // r9
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // r8
  unsigned int v14; // ebx
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  const WCHAR *v18; // rdx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  int phkResulta; // [rsp+20h] [rbp-108h]
  unsigned int phkResultb; // [rsp+20h] [rbp-108h]
  int v23; // [rsp+30h] [rbp-F8h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-F4h] BYREF
  unsigned __int32 v25; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-E8h]
  LPCWSTR pwsza[2]; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-D0h]
  unsigned __int64 v29; // [rsp+60h] [rbp-C8h]
  _BYTE pData[32]; // [rsp+70h] [rbp-B8h] BYREF
  int *v31; // [rsp+90h] [rbp-98h]
  __int64 v32; // [rsp+98h] [rbp-90h]
  _BYTE v33[16]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v34[16]; // [rsp+B0h] [rbp-78h] BYREF
  unsigned int *v35; // [rsp+C0h] [rbp-68h]
  __int64 v36; // [rsp+C8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v26 = -2LL;
  try
  {
    if ( pwsz )
    {
      v28 = 0LL;
      v29 = 7LL;
      LOWORD(pwsza[0]) = 0;
      if ( *pwsz != 37 )
        goto LABEL_4;
      v13 = -1LL;
      do
        ++v13;
      while ( pwsz[v13] );
      std::wstring::assign(pwsza, pwsz);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(pwsza);
      if ( v28 )
      {
        v8 = (const WCHAR *)pwsza;
        if ( v29 >= 8 )
          v8 = pwsza[0];
      }
      else
      {
LABEL_4:
        v8 = pwsz;
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        phkResult,
        0LL);
      v9 = RegOpenKeyExW(hKey, v8, 0, samDesired, phkResult);
      v10 = v9;
      v25 = v9;
      if ( !v9 )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v23 = (int)hKey;
          v31 = &v23;
          v32 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, pwsz);
          v18 = (const WCHAR *)pwsza;
          if ( v29 >= 8 )
            v18 = pwsza[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, v18);
          v24 = (unsigned int)*phkResult;
          v35 = &v24;
          v36 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8311, v19, v20, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
LABEL_7:
        std::wstring::_Tidy_deallocate_only(pwsza);
        return 0LL;
      }
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v23 = (int)hKey;
        v31 = &v23;
        v32 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, pwsz);
        v15 = (const WCHAR *)pwsza;
        if ( v29 >= 8 )
          v15 = pwsza[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, v15);
        v35 = &v25;
        v36 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C82C2, v16, v17, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        v10 = v25;
      }
      if ( !(_DWORD)v10 )
        goto LABEL_7;
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xAF,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
              (const char *)v10,
              phkResultb);
      std::wstring::_Tidy_deallocate_only(pwsza);
      result = v14;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL,
        phkResulta);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBD,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v11);
  }
  return result;
}
