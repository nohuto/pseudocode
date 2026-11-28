/*
 * XREFs of ?GetForcePickTrace@CAotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F5120
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800142F8 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=3
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::CAotSlot::GetForcePickTrace(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  char IsTestHookEnabled; // bl
  const OLECHAR *v5; // rcx
  HRESULT v6; // eax
  const GUID *v7; // r8
  const GUID *v8; // r9
  _QWORD v10[2]; // [rsp+40h] [rbp-51h] BYREF
  LPCOLESTR lpsz[3]; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp-29h]
  std::_Ref_count_base *v13[2]; // [rsp+70h] [rbp-21h] BYREF
  CLSID pclsid; // [rsp+90h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+A0h] [rbp+Fh] BYREF
  CLSID *p_pclsid; // [rsp+C0h] [rbp+2Fh]
  __int64 v17; // [rsp+C8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v10[1] = -2LL;
  pclsid = GUID_NULL;
  v12 = 7LL;
  lpsz[2] = 0LL;
  LOWORD(lpsz[0]) = 0;
  std::wstring::wstring((char *)v13, (char *)L"ForcePickAOT");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v13, (__int64)lpsz);
  std::wstring::_Tidy(v13, 1, 0LL);
  if ( IsTestHookEnabled )
  {
    v5 = (const OLECHAR *)lpsz;
    if ( v12 >= 8 )
      v5 = lpsz[0];
    v6 = CLSIDFromString(v5, &pclsid);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x276,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v6);
    *(_OWORD *)v13 = 0LL;
    v10[0] = 0LL;
    if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(a1, &pclsid, v10, (__int64 *)v13) )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100002) != 0
        && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
      {
        p_pclsid = &pclsid;
        v17 = 16LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171401, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *a2 = v13[0];
      a2[1] = v13[1];
    }
    else
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( v13[1] )
        std::_Ref_count_base::_Decref(v13[1]);
    }
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  std::wstring::_Tidy(lpsz, 1, 0LL);
  return a2;
}
