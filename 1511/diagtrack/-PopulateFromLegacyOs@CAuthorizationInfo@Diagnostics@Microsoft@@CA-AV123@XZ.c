/*
 * XREFs of ?PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@XZ @ 0x1800BE0A0
 * Callers:
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18007F25C (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?LogPermissionInfo@CAuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x18007F52C (-LogPermissionInfo@CAuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800BCC24 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x1800D06A0 (-CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCWERLoggerBase@Diag.c)
 */

// Hidden C++ exception states: #wind=7
int *__fastcall Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromLegacyOs(int *a1)
{
  bool IsTestHookEnabled; // bl
  const struct _TlgProvider_t *v3; // rcx
  int v4; // ebx
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  __int64 v7; // rdx
  const struct _TlgProvider_t *v8; // rcx
  int v10; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *v13[5]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v14[144]; // [rsp+78h] [rbp-90h] BYREF
  void *Src; // [rsp+108h] [rbp+0h] BYREF
  std::_Ref_count_base *v16; // [rsp+110h] [rbp+8h]
  void *pData[4]; // [rsp+128h] [rbp+20h] BYREF

  v12[1] = -2LL;
  std::wstring::wstring(&Src, (void **)L"Disabled");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)&Src);
  std::wstring::_Tidy(&Src, 1, 0LL);
  if ( IsTestHookEnabled )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      TlgWrite(v3, &unk_180129A03, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    *a1 = 0;
  }
  else
  {
    v4 = 1;
    v10 = 1;
    if ( (unsigned int)WinSqmIsOptedInEx(4LL) )
    {
      v4 = 15;
      v10 = 15;
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite(v5, &unk_180129836, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::wstring(pData, (void **)L"EscalationsDisabled");
    std::wstring::wstring(v13, (void **)L"%DiagtrackRegistryRoot%");
    LODWORD(v12[0]) = 0;
    Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
      v12,
      v13,
      pData);
    std::wstring::_Tidy(v13, 1, 0LL);
    std::wstring::_Tidy(pData, 1, 0LL);
    if ( *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v14) == 1 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v6, &unk_180129964, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&Src);
    }
    else
    {
      Microsoft::Diagnostics::CWERLoggerFactory::CreateWERLogger(&Src);
      if ( Src && (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)Src + 8LL))(Src) )
      {
        v4 |= 0xD0u;
        v10 = v4;
      }
      if ( v16 )
        std::_Ref_count_base::_Decref(v16, v7);
    }
    v11 = 0;
    if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
                (const WCHAR *)L"DisableEnterpriseAuthProxy",
                &v11) >= 0
      && v11 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v8, &unk_18012992E, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else
    {
      v4 |= 0x200u;
      v10 = v4;
    }
    Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v14);
    Microsoft::Diagnostics::CAuthorizationInfo::LogPermissionInfo((const struct Microsoft::Diagnostics::CAuthorizationInfo *)&v10);
    *a1 = v4;
  }
  return a1;
}
