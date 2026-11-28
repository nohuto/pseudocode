/*
 * XREFs of ?PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180002C90
 * Callers:
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x180002C2C (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     ?OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102540 (-OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VCI.c)
 * Callees:
 *     ?LogPermissionInfo@CAuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x180002FA0 (-LogPermissionInfo@CAuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18007A1F8 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOsInternal(int *a1, char a2)
{
  char IsTestHookEnabled; // bl
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // ebx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  const struct _TlgProvider_t *v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  int Dword; // r12d
  const GUID *v22; // r8
  const GUID *v23; // r9
  const struct _TlgProvider_t *v24; // rcx
  const GUID *v25; // r8
  const GUID *v26; // r9
  int v28; // [rsp+38h] [rbp-19h] BYREF
  unsigned int v29; // [rsp+3Ch] [rbp-15h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-11h] BYREF
  unsigned int v31; // [rsp+44h] [rbp-Dh] BYREF
  __int64 v32; // [rsp+48h] [rbp-9h]
  unsigned __int16 Src[16]; // [rsp+50h] [rbp-1h] BYREF
  unsigned int *v34; // [rsp+70h] [rbp+1Fh]
  int v35; // [rsp+78h] [rbp+27h]
  int v36; // [rsp+7Ch] [rbp+2Bh]

  v32 = -2LL;
  std::wstring::wstring(Src, L"Disabled");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(Src);
  std::wstring::_Tidy_deallocate_only(Src);
  if ( !IsTestHookEnabled )
  {
    v8 = 1;
    v28 = 1;
    if ( (a2 & 1) != 0 )
    {
      v8 = 7;
      v28 = 7;
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite(v9, &unk_1801CBC18, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
    }
    if ( (a2 & 2) != 0 )
    {
      v8 |= 0x28u;
      v28 = v8;
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite(v12, &unk_1801CBC51, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
    }
    if ( (a2 & 4) != 0 )
    {
      v8 |= 0xD0u;
      v28 = v8;
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite(v15, &unk_1801CBBE5, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
    }
    v29 = 0;
    if ( (unsigned __int8)IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent()
      && (v31 = 0, (int)PolicyManager_GetPolicyInt(L"System", L"DisableEnterpriseAuthProxy", &v31) >= 0) )
    {
      v29 = v31;
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v30 = (unsigned int)v20;
        v34 = &v30;
        v35 = 4;
        v36 = 0;
        TlgWrite(v18, &unk_1801CBB9A, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
      }
    }
    else
    {
      Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
                L"DisableEnterpriseAuthProxy",
                &v29);
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v30 = v29;
        v34 = &v30;
        v35 = 4;
        v36 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CBB14, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
      }
      if ( Dword < 0 )
        goto LABEL_34;
    }
    if ( v29 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v24, &unk_1801CBB64, v25, v26, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
      goto LABEL_35;
    }
LABEL_34:
    v8 |= 0x100u;
    v28 = v8;
LABEL_35:
    Microsoft::Diagnostics::CAuthorizationInfo::LogPermissionInfo((const struct Microsoft::Diagnostics::CAuthorizationInfo *)&v28);
    *a1 = v8;
    return a1;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    TlgWrite(v5, &unk_1801CBC84, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
  *a1 = 0;
  return a1;
}
