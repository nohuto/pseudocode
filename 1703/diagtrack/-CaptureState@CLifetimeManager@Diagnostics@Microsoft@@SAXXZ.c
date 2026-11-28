/*
 * XREFs of ?CaptureState@CLifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1800E42DC
 * Callers:
 *     ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800CF050 (-DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x18005CBB4 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?DoCaptureState@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F2E8C (-DoCaptureState@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::CLifetimeManager::CaptureState(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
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
  const GUID *v21; // r9
  const struct _TlgProvider_t *v22; // rcx
  const GUID *v23; // r8
  const struct _TlgProvider_t *v24; // rcx
  const GUID *v25; // r8
  unsigned int v26; // [rsp+30h] [rbp-1C8h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-1C0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-1B8h]
  _QWORD v29[8]; // [rsp+48h] [rbp-1B0h] BYREF
  const void *Src[4]; // [rsp+88h] [rbp-170h] BYREF
  _BYTE v31[32]; // [rsp+A8h] [rbp-150h] BYREF
  unsigned int *v32; // [rsp+C8h] [rbp-130h]
  __int64 v33; // [rsp+D0h] [rbp-128h]
  _BYTE pData[32]; // [rsp+E0h] [rbp-118h] BYREF
  _BYTE v35[32]; // [rsp+100h] [rbp-F8h] BYREF
  _BYTE v36[32]; // [rsp+120h] [rbp-D8h] BYREF
  _BYTE v37[32]; // [rsp+140h] [rbp-B8h] BYREF
  _BYTE v38[32]; // [rsp+160h] [rbp-98h] BYREF
  _BYTE v39[32]; // [rsp+180h] [rbp-78h] BYREF
  _BYTE v40[32]; // [rsp+1A0h] [rbp-58h] BYREF
  _BYTE v41[32]; // [rsp+1C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v28 = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v0, &unk_1801C9509, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v26 = *Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v27, 0);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v32 = &v26;
      v33 = 4LL;
      TlgWrite(v3, &unk_1801C94B4, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)v31);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4B0, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::CSettingsManager *))(*(_QWORD *)xmmword_18024C4B0 + 8LL))(xmmword_18024C4B0);
    }
    else if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite(v6, &unk_1801C9481, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v35);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4C8, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)xmmword_18024C4C8 + 1) + 8LL))((char *)xmmword_18024C4C8 + 8);
    }
    else if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite(v9, &unk_1801C944E, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v36);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C508 + 1, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*(&xmmword_18024C508 + 1) + 8LL))(*(&xmmword_18024C508 + 1));
    }
    else if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite(v12, &unk_1801C941E, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)v37);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C568, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)xmmword_18024C568 + 16) + 8LL))((char *)xmmword_18024C568 + 128);
    }
    else if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite(v15, &unk_1801C93ED, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)v38);
    }
    Microsoft::Diagnostics::CBlackBox::DoCaptureState((Microsoft::Diagnostics::CBlackBox *)&qword_18024C300);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v18, &unk_1801C93C2, v19, v20, 2u, (EVENT_DATA_DESCRIPTOR *)v39);
    std::wstring::wstring(Src, L"%DiagtrackRegistryRoot%\\TestHooks");
    v29[0] = off_18019CB00;
    v29[7] = v29;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey((__int64)Src, (__int64)v29, 0xF003Fu);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    v21 = (const GUID *)(unsigned int)hProvider;
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        TlgWrite(v22, &unk_1801C9397, v23, v21, 2u, (EVENT_DATA_DESCRIPTOR *)v40);
        v21 = (const GUID *)(unsigned int)hProvider;
      }
      if ( (unsigned int)v21 > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v24, &unk_1801C9376, v25, v21, 2u, (EVENT_DATA_DESCRIPTOR *)v41);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3B0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)v21);
  }
}
