/*
 * XREFs of ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x1800F97EC
 * Callers:
 *     ?OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F2AF0 (-OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180019D9C (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037508 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800378F8 (-Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetRegistryKeyDWORDAsBool@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x1800483E4 (-GetRegistryKeyDWORDAsBool@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x1800A11AC (-GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::CRunningTraceInfo::OnServiceStartup(
        Microsoft::Diagnostics::CRunningTraceInfo *this,
        struct Microsoft::Diagnostics::CTraceSlot *a2)
{
  char *v3; // rdi
  const WCHAR *v4; // rax
  __int64 v5; // rcx
  int RegistryKeyString; // ebx
  __int64 v7; // rdx
  int v8; // eax
  unsigned __int64 v9; // r9
  const WCHAR *v10; // rax
  HKEY v11; // rcx
  const WCHAR *v12; // rax
  HKEY v13; // rcx
  const WCHAR *v14; // rax
  HKEY v15; // rcx
  const WCHAR *v16; // rax
  HKEY v17; // rcx
  const WCHAR *v18; // rax
  const WCHAR *v19; // rax
  HKEY v20; // rcx
  const WCHAR *v21; // rax
  HKEY v22; // rcx
  const WCHAR *v23; // rax
  int v24; // esi
  const WCHAR *v25; // rax
  HKEY v26; // rcx
  const WCHAR *v27; // rax
  HKEY v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  char v31; // si
  const WCHAR *v32; // rax
  __int64 v33; // r10
  LPCGUID v34; // r8
  LPCGUID v35; // r9
  bool v37[8]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v38; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::Diagnostics::CRunningTraceInfo *v39; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B8h]
  struct Microsoft::Diagnostics::CTraceSlot *v41; // [rsp+58h] [rbp-B0h]
  __int64 v42; // [rsp+60h] [rbp-A8h]
  _OWORD v43[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v44[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v45; // [rsp+98h] [rbp-70h]
  __int64 v46; // [rsp+A0h] [rbp-68h]
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v48[16]; // [rsp+C8h] [rbp-40h] BYREF
  Microsoft::Diagnostics::CRunningTraceInfo *v49; // [rsp+D8h] [rbp-30h]
  __int64 v50; // [rsp+E0h] [rbp-28h]
  char *v51; // [rsp+E8h] [rbp-20h]
  __int64 v52; // [rsp+F0h] [rbp-18h]
  char *v53; // [rsp+F8h] [rbp-10h]
  __int64 v54; // [rsp+100h] [rbp-8h]
  char *v55; // [rsp+108h] [rbp+0h]
  __int64 v56; // [rsp+110h] [rbp+8h]
  char *v57; // [rsp+118h] [rbp+10h]
  __int64 v58; // [rsp+120h] [rbp+18h]
  char *v59; // [rsp+128h] [rbp+20h]
  __int64 v60; // [rsp+130h] [rbp+28h]
  char *v61; // [rsp+138h] [rbp+30h]
  __int64 v62; // [rsp+140h] [rbp+38h]
  char *v63; // [rsp+148h] [rbp+40h]
  __int64 v64; // [rsp+150h] [rbp+48h]
  bool *v65; // [rsp+158h] [rbp+50h]
  __int64 v66; // [rsp+160h] [rbp+58h]
  bool *v67; // [rsp+168h] [rbp+60h]
  __int64 v68; // [rsp+170h] [rbp+68h]
  bool *v69; // [rsp+178h] [rbp+70h]
  __int64 v70; // [rsp+180h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v42 = -2LL;
  v41 = a2;
  v46 = 7LL;
  v45 = 0LL;
  LOWORD(v44[0]) = 0;
  *(_DWORD *)&v37[4] = 0;
  v37[0] = 0;
  v37[1] = 0;
  v38 = (unsigned __int64)this;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v39, &v38);
  v3 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 14)];
  v4 = (const WCHAR *)std::operator+<unsigned short>(v43, v3, (char *)L"ScenarioId");
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                        v5,
                        (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
                        v4,
                        (__int64)v44);
  std::wstring::_Tidy(v43, 1, 0LL);
  if ( RegistryKeyString < 0 )
  {
    v7 = 282LL;
LABEL_49:
    v9 = (unsigned int)RegistryKeyString;
    goto LABEL_50;
  }
  if ( v45 )
  {
    v8 = Microsoft::Diagnostics::Utils::GUIDFromString(v44, (CLSID *)this);
    RegistryKeyString = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v7 = 285LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)v9);
LABEL_64:
      v31 = v40;
      goto LABEL_69;
    }
  }
  else
  {
    *(GUID *)this = GUID_NULL;
  }
  v38 = 0LL;
  v10 = (const WCHAR *)std::operator+<unsigned short>(v43, v3, (char *)L"ProfileHash");
  if ( *((_QWORD *)v10 + 3) >= 8uLL )
    v10 = *(const WCHAR **)v10;
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
                        v11,
                        L"%DiagtrackRegistryRoot%\\TraceManager",
                        v10,
                        &v38);
  std::wstring::_Tidy(v43, 1, 0LL);
  if ( RegistryKeyString < 0 )
  {
    v7 = 293LL;
    goto LABEL_49;
  }
  *((_QWORD *)this + 2) = v38;
  v12 = (const WCHAR *)std::operator+<unsigned short>(v43, v3, (char *)L"StartTime");
  if ( *((_QWORD *)v12 + 3) >= 8uLL )
    v12 = *(const WCHAR **)v12;
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
                        v13,
                        L"%DiagtrackRegistryRoot%\\TraceManager",
                        v12,
                        (unsigned __int64 *)this + 3);
  std::wstring::_Tidy(v43, 1, 0LL);
  if ( RegistryKeyString < 0 )
  {
    v7 = 296LL;
    goto LABEL_49;
  }
  v14 = (const WCHAR *)std::operator+<unsigned short>(v43, v3, (char *)L"SessionStartTime");
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
                        v15,
                        L"%DiagtrackRegistryRoot%\\TraceManager",
                        v14,
                        (unsigned __int64 *)this + 4);
  std::wstring::_Tidy(v43, 1, 0LL);
  if ( RegistryKeyString < 0 )
  {
    v7 = 297LL;
    goto LABEL_49;
  }
  v16 = (const WCHAR *)std::operator+<unsigned short>(v43, v3, (char *)L"StopTime");
  if ( *((_QWORD *)v16 + 3) >= 8uLL )
    v16 = *(const WCHAR **)v16;
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
                        v17,
                        L"%DiagtrackRegistryRoot%\\TraceManager",
                        v16,
                        (unsigned __int64 *)this + 5);
  std::wstring::_Tidy(v43, 1, 0LL);
  if ( RegistryKeyString < 0 )
  {
    v7 = 298LL;
    goto LABEL_49;
  }
  v18 = (const WCHAR *)std::operator+<unsigned short>(v43, v3, (char *)L"RequiredBufferSpace");
  if ( *((_QWORD *)v18 + 3) >= 8uLL )
    v18 = *(const WCHAR **)v18;
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                        HKEY_LOCAL_MACHINE,
                        (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
                        v18,
                        (unsigned int *)this + 12);
  std::wstring::_Tidy(v43, 1, 0LL);
  if ( RegistryKeyString < 0 )
  {
    v7 = 299LL;
    goto LABEL_49;
  }
  v19 = (const WCHAR *)std::operator+<unsigned short>(v43, v3, (char *)L"HasStopTime");
  if ( *((_QWORD *)v19 + 3) >= 8uLL )
    v19 = *(const WCHAR **)v19;
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORDAsBool(
                        v20,
                        (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
                        v19,
                        (bool *)this + 52);
  std::wstring::_Tidy(v43, 1, 0LL);
  if ( RegistryKeyString < 0 )
  {
    v7 = 300LL;
    goto LABEL_49;
  }
  v21 = (const WCHAR *)std::operator+<unsigned short>(v43, v3, (char *)L"IsThrottled");
  if ( *((_QWORD *)v21 + 3) >= 8uLL )
    v21 = *(const WCHAR **)v21;
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORDAsBool(
                        v22,
                        (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
                        v21,
                        (bool *)this + 53);
  std::wstring::_Tidy(v43, 1, 0LL);
  if ( RegistryKeyString < 0 )
  {
    v7 = 301LL;
    goto LABEL_49;
  }
  v23 = (const WCHAR *)std::operator+<unsigned short>(v43, v3, (char *)L"Priority");
  if ( *((_QWORD *)v23 + 3) >= 8uLL )
    v23 = *(const WCHAR **)v23;
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                        HKEY_LOCAL_MACHINE,
                        (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
                        v23,
                        (unsigned int *)&v37[4]);
  std::wstring::_Tidy(v43, 1, 0LL);
  if ( RegistryKeyString < 0 )
  {
    v7 = 303LL;
    goto LABEL_49;
  }
  v24 = *(_DWORD *)&v37[4];
  v25 = (const WCHAR *)std::operator+<unsigned short>(v43, v3, (char *)L"IsExclusive");
  if ( *((_QWORD *)v25 + 3) >= 8uLL )
    v25 = *(const WCHAR **)v25;
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORDAsBool(
                        v26,
                        (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
                        v25,
                        v37);
  std::wstring::_Tidy(v43, 1, 0LL);
  if ( RegistryKeyString < 0 )
  {
    v7 = 306LL;
    goto LABEL_49;
  }
  v27 = (const WCHAR *)std::operator+<unsigned short>(v43, v3, (char *)L"IsAutoLogger");
  if ( *((_QWORD *)v27 + 3) >= 8uLL )
    v27 = *(const WCHAR **)v27;
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORDAsBool(
                        v28,
                        (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
                        v27,
                        &v37[1]);
  std::wstring::_Tidy(v43, 1, 0LL);
  if ( RegistryKeyString < 0 )
  {
    v7 = 307LL;
    goto LABEL_49;
  }
  v29 = *(_QWORD *)this - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)this == *(_QWORD *)&GUID_NULL.Data1 )
    v29 = *((_QWORD *)this + 1) - *(_QWORD *)GUID_NULL.Data4;
  RegistryKeyString = 0;
  if ( v29 && *((_QWORD *)this + 2) )
  {
    v43[0] = 0LL;
    if ( !Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
            (__int64)v41,
            (const struct _GUID *)this,
            (_QWORD *)this + 2,
            (__int64 *)v43) )
    {
      v30 = 319LL;
      goto LABEL_62;
    }
    if ( *(_WORD *)(*(_QWORD *)&v43[0] + 24LL) != *(_WORD *)v37 || *(_DWORD *)(*(_QWORD *)&v43[0] + 40LL) != v24 )
    {
      v30 = 327LL;
LABEL_62:
      RegistryKeyString = wil::details::in1diag3::Return_Win32(
                            retaddr,
                            (void *)v30,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                            (const char *)0x139F);
      if ( *((_QWORD *)&v43[0] + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v43[0] + 1));
      goto LABEL_64;
    }
    if ( *((_QWORD *)&v43[0] + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v43[0] + 1));
  }
  v31 = 0;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v32 = (const WCHAR *)std::wstring::c_str(v3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v32);
    v49 = this;
    v50 = 16LL;
    v51 = (char *)this + 16;
    v52 = 8LL;
    v53 = (char *)this + 24;
    v54 = 8LL;
    v55 = (char *)this + 32;
    v56 = 8LL;
    v57 = (char *)this + 40;
    v58 = 8LL;
    v59 = (char *)this + 48;
    v60 = v33;
    v61 = (char *)this + 52;
    v62 = 1LL;
    v63 = (char *)this + 53;
    v64 = 1LL;
    v65 = &v37[4];
    v66 = v33;
    v67 = v37;
    v68 = 1LL;
    v69 = &v37[1];
    v70 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171A2B, v34, v35, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_69:
  if ( v31 )
  {
    Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v39);
    Microsoft::Diagnostics::CRunningTraceInfo::Clear(v39);
  }
  std::wstring::_Tidy(v44, 1, 0LL);
  return (unsigned int)RegistryKeyString;
}
