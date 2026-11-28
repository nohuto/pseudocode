/*
 * XREFs of ?GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180114CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800C6184 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_1800C6184.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=2
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::AotSlot::GetForcePickTrace(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  char IsTestHookEnabled; // bl
  const OLECHAR *p_lpsz; // rcx
  HRESULT v6; // eax
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  _QWORD v11[2]; // [rsp+38h] [rbp-59h] BYREF
  __int128 lpsz; // [rsp+48h] [rbp-49h] BYREF
  __m128i si128; // [rsp+58h] [rbp-39h]
  std::_Ref_count_base *v14[2]; // [rsp+68h] [rbp-29h] BYREF
  CLSID pclsid; // [rsp+88h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp+7h] BYREF
  CLSID *p_pclsid; // [rsp+B8h] [rbp+27h]
  __int64 v18; // [rsp+C0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v11[1] = -2LL;
  pclsid = GUID_NULL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpsz) = 0;
  std::wstring::wstring((char *)v14, L"ForcePickAOT");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v14, &lpsz);
  std::wstring::_Tidy_deallocate((__int64)v14);
  if ( IsTestHookEnabled )
  {
    p_lpsz = (const OLECHAR *)&lpsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      p_lpsz = (const OLECHAR *)lpsz;
    v6 = CLSIDFromString(p_lpsz, &pclsid);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        706LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v6);
    *(_OWORD *)v14 = 0LL;
    v11[0] = 0LL;
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, (__int64)&pclsid, v11, (__int64)v14, 0) )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      {
        p_pclsid = &pclsid;
        v18 = 16LL;
        TlgWrite(v7, &unk_1801E8AC8, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *a2 = v14[0];
      a2[1] = v14[1];
    }
    else
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( v14[1] )
        std::_Ref_count_base::_Decref(v14[1]);
    }
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)&lpsz);
  return a2;
}
