/*
 * XREFs of ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9F1C
 * Callers:
 *     ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F34D8 (-ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F3648 (-UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Commit@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9568 (-Commit@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV-$shared_ptr@UCacheTr.c)
 *     ?ExtendExpiration@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9694 (-ExtendExpiration@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceIn.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015F00 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$ch.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z @ 0x18001DB70 (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037508 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::CRunningTraceInfo::SaveToRegistry(__int64 a1, HKEY *a2)
{
  char *v4; // rdi
  const WCHAR *v5; // rax
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  const WCHAR *v9; // rax
  HKEY v10; // rcx
  const WCHAR *v11; // rax
  HKEY v12; // rcx
  const WCHAR *v13; // rax
  HKEY v14; // rcx
  const WCHAR *v15; // rax
  HKEY v16; // rcx
  const WCHAR *v17; // rax
  HKEY v18; // rcx
  const WCHAR *v19; // rax
  HKEY v20; // rcx
  const WCHAR *v21; // rax
  HKEY v22; // rcx
  const WCHAR *v23; // rax
  const WCHAR *v24; // rax
  const WCHAR *v25; // rax
  char v26; // r14
  const WCHAR *v27; // rax
  __int64 v28; // r10
  HKEY v29; // rcx
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  __int64 v33; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::Diagnostics::CRunningTraceInfo *v35; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B8h]
  __int64 v37; // [rsp+58h] [rbp-B0h]
  _QWORD v38[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v39[5]; // [rsp+80h] [rbp-88h] BYREF
  char pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  char v41[16]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-30h]
  __int64 v43; // [rsp+E0h] [rbp-28h]
  __int64 v44; // [rsp+E8h] [rbp-20h]
  __int64 v45; // [rsp+F0h] [rbp-18h]
  __int64 v46; // [rsp+F8h] [rbp-10h]
  __int64 v47; // [rsp+100h] [rbp-8h]
  __int64 v48; // [rsp+108h] [rbp+0h]
  __int64 v49; // [rsp+110h] [rbp+8h]
  __int64 v50; // [rsp+118h] [rbp+10h]
  __int64 v51; // [rsp+120h] [rbp+18h]
  __int64 v52; // [rsp+128h] [rbp+20h]
  __int64 v53; // [rsp+130h] [rbp+28h]
  __int64 v54; // [rsp+138h] [rbp+30h]
  __int64 v55; // [rsp+140h] [rbp+38h]
  __int64 v56; // [rsp+148h] [rbp+40h]
  __int64 v57; // [rsp+150h] [rbp+48h]
  __int64 *v58; // [rsp+158h] [rbp+50h]
  __int64 v59; // [rsp+160h] [rbp+58h]
  __int64 *v60; // [rsp+168h] [rbp+60h]
  __int64 v61; // [rsp+170h] [rbp+68h]
  char *v62; // [rsp+178h] [rbp+70h]
  __int64 v63; // [rsp+180h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v37 = -2LL;
  v34 = a1;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v35, &v34);
  Microsoft::Diagnostics::Utils::StringFromGUID(v39, a1, 1);
  v4 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *(unsigned int *)(a1 + 56)];
  v5 = (const WCHAR *)std::operator+<unsigned short>(v38, v4, (char *)L"ScenarioId");
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(
         v6,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v5,
         (unsigned __int64)v39);
  std::wstring::_Tidy(v38, 1, 0LL);
  if ( v7 < 0 )
  {
    v8 = 221LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v7);
    v26 = v36;
    goto LABEL_51;
  }
  v9 = (const WCHAR *)std::operator+<unsigned short>(v38, v4, (char *)L"ProfileHash");
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(const WCHAR **)v9;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         v10,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v9,
         *(_QWORD *)(a1 + 16));
  std::wstring::_Tidy(v38, 1, 0LL);
  if ( v7 < 0 )
  {
    v8 = 222LL;
    goto LABEL_45;
  }
  v11 = (const WCHAR *)std::operator+<unsigned short>(v38, v4, (char *)L"StartTime");
  if ( *((_QWORD *)v11 + 3) >= 8uLL )
    v11 = *(const WCHAR **)v11;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         v12,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v11,
         *(_QWORD *)(a1 + 24));
  std::wstring::_Tidy(v38, 1, 0LL);
  if ( v7 < 0 )
  {
    v8 = 223LL;
    goto LABEL_45;
  }
  v13 = (const WCHAR *)std::operator+<unsigned short>(v38, v4, (char *)L"SessionStartTime");
  if ( *((_QWORD *)v13 + 3) >= 8uLL )
    v13 = *(const WCHAR **)v13;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         v14,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v13,
         *(_QWORD *)(a1 + 32));
  std::wstring::_Tidy(v38, 1, 0LL);
  if ( v7 < 0 )
  {
    v8 = 224LL;
    goto LABEL_45;
  }
  v15 = (const WCHAR *)std::operator+<unsigned short>(v38, v4, (char *)L"StopTime");
  if ( *((_QWORD *)v15 + 3) >= 8uLL )
    v15 = *(const WCHAR **)v15;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         v16,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v15,
         *(_QWORD *)(a1 + 40));
  std::wstring::_Tidy(v38, 1, 0LL);
  if ( v7 < 0 )
  {
    v8 = 225LL;
    goto LABEL_45;
  }
  v17 = (const WCHAR *)std::operator+<unsigned short>(v38, v4, (char *)L"RequiredBufferSpace");
  if ( *((_QWORD *)v17 + 3) >= 8uLL )
    v17 = *(const WCHAR **)v17;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         v18,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v17,
         *(_DWORD *)(a1 + 48));
  std::wstring::_Tidy(v38, 1, 0LL);
  if ( v7 < 0 )
  {
    v8 = 226LL;
    goto LABEL_45;
  }
  v19 = (const WCHAR *)std::operator+<unsigned short>(v38, v4, (char *)L"HasStopTime");
  if ( *((_QWORD *)v19 + 3) >= 8uLL )
    v19 = *(const WCHAR **)v19;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         v20,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v19,
         *(unsigned __int8 *)(a1 + 52));
  std::wstring::_Tidy(v38, 1, 0LL);
  if ( v7 < 0 )
  {
    v8 = 227LL;
    goto LABEL_45;
  }
  v21 = (const WCHAR *)std::operator+<unsigned short>(v38, v4, (char *)L"IsThrottled");
  if ( *((_QWORD *)v21 + 3) >= 8uLL )
    v21 = *(const WCHAR **)v21;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         v22,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v21,
         *(unsigned __int8 *)(a1 + 53));
  std::wstring::_Tidy(v38, 1, 0LL);
  if ( v7 < 0 )
  {
    v8 = 228LL;
    goto LABEL_45;
  }
  v23 = (const WCHAR *)std::operator+<unsigned short>(v38, v4, (char *)L"Priority");
  if ( *((_QWORD *)v23 + 3) >= 8uLL )
    v23 = *(const WCHAR **)v23;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         *a2,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v23,
         *((_DWORD *)*a2 + 10));
  std::wstring::_Tidy(v38, 1, 0LL);
  if ( v7 < 0 )
  {
    v8 = 229LL;
    goto LABEL_45;
  }
  v24 = (const WCHAR *)std::operator+<unsigned short>(v38, v4, (char *)L"IsExclusive");
  if ( *((_QWORD *)v24 + 3) >= 8uLL )
    v24 = *(const WCHAR **)v24;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         *a2,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v24,
         *((unsigned __int8 *)*a2 + 24));
  std::wstring::_Tidy(v38, 1, 0LL);
  if ( v7 < 0 )
  {
    v8 = 230LL;
    goto LABEL_45;
  }
  v25 = (const WCHAR *)std::operator+<unsigned short>(v38, v4, (char *)L"IsAutoLogger");
  if ( *((_QWORD *)v25 + 3) >= 8uLL )
    v25 = *(const WCHAR **)v25;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         *a2,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v25,
         *((unsigned __int8 *)*a2 + 25));
  std::wstring::_Tidy(v38, 1, 0LL);
  if ( v7 < 0 )
  {
    v8 = 231LL;
    goto LABEL_45;
  }
  v26 = 0;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v27 = (const WCHAR *)std::wstring::c_str(v4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v27);
    v42 = a1;
    v43 = 16LL;
    v44 = a1 + 16;
    v45 = 8LL;
    v46 = a1 + 24;
    v47 = 8LL;
    v48 = a1 + 32;
    v49 = 8LL;
    v50 = a1 + 40;
    v51 = 8LL;
    v52 = a1 + 48;
    v53 = v28;
    v54 = a1 + 52;
    v55 = 1LL;
    v56 = a1 + 53;
    v57 = 1LL;
    v29 = *a2;
    LODWORD(v33) = (*a2)[10];
    v58 = &v33;
    v59 = v28;
    LODWORD(v34) = *((unsigned __int8 *)v29 + 24);
    v60 = &v34;
    v61 = v28;
    v62 = (char *)v29 + 25;
    v63 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171B4C, v30, v31, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = 0;
LABEL_51:
  std::wstring::_Tidy(v39, 1, 0LL);
  if ( v26 )
    Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v35);
  return (unsigned int)v7;
}
