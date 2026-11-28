/*
 * XREFs of ?GetForcePickTrace@CAotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014B220
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800030FC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=2
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::CAotSlot::GetForcePickTrace(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  char IsTestHookEnabled; // bl
  const OLECHAR *v5; // rcx
  HRESULT v6; // eax
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  _QWORD v11[2]; // [rsp+40h] [rbp-61h] BYREF
  LPCOLESTR lpsz[3]; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp-39h]
  std::_Ref_count_base *Src[2]; // [rsp+70h] [rbp-31h] BYREF
  CLSID pclsid; // [rsp+90h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+A0h] [rbp-1h] BYREF
  CLSID *p_pclsid; // [rsp+C0h] [rbp+1Fh]
  __int64 v18; // [rsp+C8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v11[1] = -2LL;
  pclsid = GUID_NULL;
  lpsz[2] = 0LL;
  v13 = 7LL;
  LOWORD(lpsz[0]) = 0;
  std::wstring::wstring((const void **)Src, L"ForcePickAOT");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(Src, (__int64)lpsz);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( IsTestHookEnabled )
  {
    v5 = (const OLECHAR *)lpsz;
    if ( v13 >= 8 )
      v5 = lpsz[0];
    v6 = CLSIDFromString(v5, &pclsid);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x27F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v6);
    *(_OWORD *)Src = 0LL;
    v11[0] = 0LL;
    if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(a1, &pclsid, v11, (__int64 *)Src, 0) )
    {
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        p_pclsid = &pclsid;
        v18 = 16LL;
        TlgWrite(v7, &unk_1801D1ACC, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *a2 = Src[0];
      a2[1] = Src[1];
    }
    else
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( Src[1] )
        std::_Ref_count_base::_Decref(Src[1]);
    }
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  std::wstring::_Tidy_deallocate_only((__int64)lpsz);
  return a2;
}
