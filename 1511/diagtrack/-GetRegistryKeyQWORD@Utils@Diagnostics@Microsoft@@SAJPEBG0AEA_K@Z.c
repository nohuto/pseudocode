/*
 * XREFs of ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180016864
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014AB8 (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetLastDownloadAttemptTime@CSettingsManager@Diagnostics@Microsoft@@SA_KW4SettingsType@23@@Z @ 0x180014EF4 (-GetLastDownloadAttemptTime@CSettingsManager@Diagnostics@Microsoft@@SA_KW4SettingsType@23@@Z.c)
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180015C68 (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180015EC4 (-GetAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180016250 (-GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800165B0 (--0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180016D2C (--0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C3B0 (--0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x180082DEC (-DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAEBU_GUID@@@Z@s.c)
 *     ??0?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x1800BC748 (--0-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV-$array@W4DynamicConfigInitOrder@Diagno.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA?B_NAEB_KAEA_K@Z @ 0x1800BD22C (-GetUpdatedRegistry@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA-B_NAEB_KAEA_K@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@details@0@$$QEAV_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@Z @ 0x180015574 (--$ScopeExit@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_eaa32.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     _lambda_eaa32c3521fa8bb4d92d4828015af3ae_::operator() @ 0x180082C3C (_lambda_eaa32c3521fa8bb4d92d4828015af3ae_--operator().c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        unsigned __int64 *a3)
{
  __int128 *p_Src; // r10
  LSTATUS ValueW; // eax
  __int64 v6; // rdx
  signed int v7; // edi
  wil *v8; // rcx
  int pdwType; // [rsp+20h] [rbp-A8h]
  signed int v11; // [rsp+40h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-84h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-80h]
  const unsigned __int16 *v14; // [rsp+50h] [rbp-78h] BYREF
  LPCWSTR lpValue; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v16[32]; // [rsp+60h] [rbp-68h] BYREF
  char v17; // [rsp+80h] [rbp-48h]
  __int64 v18; // [rsp+88h] [rbp-40h]
  __int128 Src; // [rsp+90h] [rbp-38h] BYREF
  unsigned __int64 *v20; // [rsp+A0h] [rbp-28h]
  unsigned __int64 v21; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v18 = -2LL;
  v14 = a1;
  lpValue = a2;
  v11 = 0;
  pcbData = 8;
  *(_QWORD *)&Src = &v14;
  *((_QWORD *)&Src + 1) = &lpValue;
  v20 = a3;
  v21 = (unsigned __int64)&v11;
  wil::ScopeExit<_lambda_eaa32c3521fa8bb4d92d4828015af3ae_>((__int64)v16, &Src);
  try
  {
    v21 = 7LL;
    v20 = 0LL;
    LOWORD(Src) = 0;
    if ( *(_WORD *)p_Src == 37 )
    {
      std::wstring::assign(&Src, p_Src);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(&Src);
      if ( v20 )
      {
        p_Src = &Src;
        if ( v21 >= 8 )
          p_Src = (__int128 *)Src;
      }
      else
      {
        p_Src = (__int128 *)v14;
      }
    }
    ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, (LPCWSTR)p_Src, lpValue, 0x48u, 0LL, a3, &pcbData);
    v7 = ValueW;
    if ( ValueW > 0 )
    {
      v7 = (unsigned __int16)ValueW | 0x80070000;
      v11 = v7;
    }
    else
    {
      v11 = ValueW;
    }
    LOBYTE(v6) = 1;
    std::wstring::_Tidy(&Src, v6, 0LL);
  }
  catch ( ... )
  {
    v13 = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE58,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)v13,
      pdwType);
    if ( v17 )
    {
      v17 = 0;
      lambda_eaa32c3521fa8bb4d92d4828015af3ae_::operator()(v16);
    }
    return v13;
  }
  if ( v7 >= 0 )
  {
    if ( v17 )
    {
      v17 = 0;
      lambda_eaa32c3521fa8bb4d92d4828015af3ae_::operator()(v16);
    }
    return 0LL;
  }
  else
  {
    if ( v17 )
    {
      v17 = 0;
      lambda_eaa32c3521fa8bb4d92d4828015af3ae_::operator()(v16);
    }
    return (unsigned int)v7;
  }
}
