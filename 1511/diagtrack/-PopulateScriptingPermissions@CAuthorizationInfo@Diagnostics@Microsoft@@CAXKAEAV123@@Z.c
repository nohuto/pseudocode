/*
 * XREFs of ?PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z @ 0x18007F574
 * Callers:
 *     ?PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x18007F2D4 (-PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800423D0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180044B58 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsMsftInternalMachine@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18007F208 (-IsMsftInternalMachine@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsTestMachine@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18007F608 (-IsTestMachine@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088C48 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@_N@Z @ 0x1800BCA58 (-CreateOneSettingsConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BCED4 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ?GetRingInfoFromFlightSettingsBroker@CAuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK1@Z @ 0x1800BDF38 (-GetRingInfoFromFlightSettingsBroker@CAuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEA.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CAuthorizationInfo::PopulateScriptingPermissions(
        char a1,
        struct Microsoft::Diagnostics::CAuthorizationInfo *a2)
{
  _WORD *v4; // rdi
  char *v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  int v9[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h]
  void *Src[4]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v12[240]; // [rsp+78h] [rbp-90h] BYREF
  void *pData[5]; // [rsp+168h] [rbp+60h] BYREF
  int v14; // [rsp+190h] [rbp+88h]
  int v15; // [rsp+194h] [rbp+8Ch]

  v10 = -2LL;
  if ( (a1 & 6) != 0
    && (Microsoft::Diagnostics::Utils::IsTestMachine() || Microsoft::Diagnostics::Utils::IsMsftInternalMachine()) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801298A8, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *(_DWORD *)a2 |= 0x100u;
  }
  else if ( (a1 & 4) != 0 )
  {
    std::wstring::wstring(Src, &word_180111618);
    std::wstring::wstring(pData, (void **)L"AllowedScriptingRings");
    Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateOneSettingsConfig((struct Microsoft::Diagnostics::ISettingReceiver *)v12);
    std::wstring::_Tidy(Src, 1, 0LL);
    pv = 0LL;
    v9[0] = 0;
    v9[1] = 0;
    if ( (int)Microsoft::Diagnostics::CAuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
                (unsigned __int16 **)&pv,
                v9,
                0LL,
                &v9[1]) >= 0
      && v9[0] >= 0 )
    {
      v4 = pv;
      v5 = (char *)Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get(v12);
      v6 = std::char_traits<unsigned short>::length(v4);
      if ( std::wstring::find(v5, v4, 0LL, v6) != -1 )
        *(_DWORD *)a2 |= 0x100u;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        LOBYTE(v7) = BYTE1(*(_DWORD *)a2) & 1;
        pData[4] = &v7;
        v14 = 1;
        v15 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129862, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    if ( pv )
      CoTaskMemFree(pv);
    Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v12);
  }
}
