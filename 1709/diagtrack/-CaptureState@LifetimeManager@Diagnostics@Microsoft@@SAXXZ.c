/*
 * XREFs of ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180064468
 * Callers:
 *     ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800319F0 (-DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x180046C38 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800946B0 (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void Microsoft::Diagnostics::LifetimeManager::CaptureState(void)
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
  int v26; // [rsp+30h] [rbp-1B8h] BYREF
  __int64 v27; // [rsp+38h] [rbp-1B0h]
  _QWORD v28[8]; // [rsp+48h] [rbp-1A0h] BYREF
  _QWORD v29[4]; // [rsp+88h] [rbp-160h] BYREF
  _BYTE v30[32]; // [rsp+A8h] [rbp-140h] BYREF
  int *v31; // [rsp+C8h] [rbp-120h]
  __int64 v32; // [rsp+D0h] [rbp-118h]
  _BYTE pData[32]; // [rsp+D8h] [rbp-110h] BYREF
  _BYTE v34[32]; // [rsp+F8h] [rbp-F0h] BYREF
  _BYTE v35[32]; // [rsp+118h] [rbp-D0h] BYREF
  _BYTE v36[32]; // [rsp+138h] [rbp-B0h] BYREF
  _BYTE v37[32]; // [rsp+158h] [rbp-90h] BYREF
  _BYTE v38[32]; // [rsp+178h] [rbp-70h] BYREF
  _BYTE v39[32]; // [rsp+198h] [rbp-50h] BYREF
  _BYTE v40[32]; // [rsp+1B8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v27 = -2LL;
  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      TlgWrite(v0, &unk_1801DF757, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v26 = dword_18026EB98;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      v31 = &v26;
      v32 = 4LL;
      TlgWrite(v3, &unk_1801DF702, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA80, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::SettingsManager *))(*(_QWORD *)xmmword_18026EA80 + 8LL))(xmmword_18026EA80);
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v6, &unk_1801DF6CF, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v34);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA98, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)xmmword_18026EA98 + 1) + 8LL))((char *)xmmword_18026EA98 + 8);
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v9, &unk_1801DF69C, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v35);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAD8 + 1, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*(&xmmword_18026EAD8 + 1) + 8LL))(*(&xmmword_18026EAD8 + 1));
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v12, &unk_1801DF66C, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)v36);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB38, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)xmmword_18026EB38 + 20) + 8LL))((char *)xmmword_18026EB38 + 160);
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      TlgWrite(v15, &unk_1801DF63B, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)v37);
    }
    Microsoft::Diagnostics::BlackBox::DoCaptureState((Microsoft::Diagnostics::BlackBox *)&xmmword_18026E8A8);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      TlgWrite(v18, &unk_1801DF610, v19, v20, 2u, (EVENT_DATA_DESCRIPTOR *)v38);
    std::wstring::wstring((char *)v29, L"%DiagtrackRegistryRoot%\\TestHooks");
    v28[0] = off_1801B34E0;
    v28[7] = v28;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(v29, (__int64)v28, 0xF003Fu);
    std::wstring::_Tidy_deallocate((__int64)v29);
    v21 = (const GUID *)hProvider;
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      {
        TlgWrite(v22, &unk_1801DF5E5, v23, v21, 2u, (EVENT_DATA_DESCRIPTOR *)v39);
        v21 = (const GUID *)hProvider;
      }
      if ( (unsigned int)v21 > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
        TlgWrite(v24, &unk_1801DF5C4, v25, v21, 2u, (EVENT_DATA_DESCRIPTOR *)v40);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3F4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)v21);
  }
}
