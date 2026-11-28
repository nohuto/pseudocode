/*
 * XREFs of ?OpenRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18008B5B0
 * Callers:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x180014628 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DoForEachSubkeyInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@_N@Z @ 0x180036D00 (-DoForEachSubkeyInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180044788 (-GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@GU-$char_tra.c)
 *     ?DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@5@K@Z @ 0x18008A50C (-DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x1800F2F08 (-PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::OpenRegistryKey(HKEY hKey, WCHAR *pwsz, HKEY *a3, REGSAM a4)
{
  const WCHAR *v8; // rbx
  HKEY *phkResult; // rax
  unsigned __int32 v10; // eax
  const WCHAR *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  int v17; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int32 v18; // [rsp+34h] [rbp-D4h] BYREF
  __int64 v19; // [rsp+38h] [rbp-D0h]
  LPCWSTR lpSubKey[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v22; // [rsp+58h] [rbp-B0h]
  _BYTE pData[32]; // [rsp+60h] [rbp-A8h] BYREF
  int *v24; // [rsp+80h] [rbp-88h]
  __int64 v25; // [rsp+88h] [rbp-80h]
  _BYTE v26[16]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v27[16]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int32 *v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v19 = -2LL;
  try
  {
    v22 = 7LL;
    v21 = 0LL;
    LOWORD(lpSubKey[0]) = 0;
    if ( *pwsz == 37
      && (std::wstring::assign(lpSubKey, pwsz),
          Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpSubKey),
          v21) )
    {
      v8 = (const WCHAR *)lpSubKey;
      if ( v22 >= 8 )
        v8 = lpSubKey[0];
    }
    else
    {
      v8 = pwsz;
    }
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(a3);
    v10 = RegOpenKeyExW(hKey, v8, 0, a4, phkResult);
    v18 = v10;
    if ( v10 )
    {
      if ( (unsigned int)hProvider > 2
        && (qword_1801CD860 & 0x100000) != 0
        && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        v17 = (int)hKey;
        v24 = &v17;
        v25 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, pwsz);
        v11 = (const WCHAR *)lpSubKey;
        if ( v22 >= 8 )
          v11 = lpSubKey[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v11);
        v28 = &v18;
        v29 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A89C, v12, v13, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        v10 = v18;
      }
      if ( v10 )
      {
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x10E2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)v10);
        std::wstring::_Tidy(lpSubKey, 1, 0LL);
        result = v14;
      }
      else
      {
        std::wstring::_Tidy(lpSubKey, 1, 0LL);
        result = 0LL;
      }
    }
    else
    {
      std::wstring::_Tidy(lpSubKey, 1, 0LL);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10E7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v15);
  }
  return result;
}
