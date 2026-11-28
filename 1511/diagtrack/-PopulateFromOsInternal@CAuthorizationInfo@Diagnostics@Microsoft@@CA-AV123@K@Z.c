/*
 * XREFs of ?PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x18007F2D4
 * Callers:
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18007F25C (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?LogPermissionInfo@CAuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x18007F52C (-LogPermissionInfo@CAuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     ?PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z @ 0x18007F574 (-PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOsInternal(int *a1, unsigned int a2)
{
  bool IsTestHookEnabled; // di
  int v5; // ebx
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  int v12; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h]
  void *Src[4]; // [rsp+40h] [rbp-30h] BYREF

  v14 = -2LL;
  std::wstring::wstring(Src, (void **)L"Disabled");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)Src);
  v5 = 1;
  std::wstring::_Tidy(Src, 1, 0LL);
  if ( IsTestHookEnabled )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      TlgWrite(v6, &unk_180129A03, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
    *a1 = 0;
  }
  else
  {
    v12 = 1;
    if ( (a2 & 1) != 0 )
    {
      v5 = 7;
      v12 = 7;
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite(v7, &unk_1801299CA, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
    }
    if ( (a2 & 2) != 0 )
    {
      v5 |= 0x78u;
      v12 = v5;
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite(v8, &unk_180129997, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
    }
    if ( (a2 & 4) != 0 )
    {
      v5 |= 0x80u;
      v12 = v5;
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite(v9, &unk_180129964, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
    }
    v13 = 0;
    if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
                (const WCHAR *)L"DisableEnterpriseAuthProxy",
                &v13) >= 0
      && v13 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v10, &unk_18012992E, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
    }
    else
    {
      v12 = v5 | 0x200;
    }
    Microsoft::Diagnostics::CAuthorizationInfo::PopulateScriptingPermissions(
      a2,
      (struct Microsoft::Diagnostics::CAuthorizationInfo *)&v12);
    Microsoft::Diagnostics::CAuthorizationInfo::LogPermissionInfo((const struct Microsoft::Diagnostics::CAuthorizationInfo *)&v12);
    *a1 = v12;
  }
  return a1;
}
