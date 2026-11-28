/*
 * XREFs of ?CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180025910
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$make_shared@VCIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18006B108 (--$make_shared@VCIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr.c)
 *     ??$make_shared@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800821DC (--$make_shared@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_pt.c)
 *     ??$make_shared@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180082320 (--$make_shared@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCLastBootT.c)
 *     ??$make_shared@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180082380 (--$make_shared@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@.c)
 *     ??$make_shared@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180082534 (--$make_shared@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@V.c)
 *     ??$make_shared@VCIsACOnMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCIsACOnMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800825CC (--$make_shared@VCIsACOnMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCIsACOnMetadata@.c)
 *     ??$make_shared@VCBuildStringMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCBuildStringMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180084518 (--$make_shared@VCBuildStringMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCBuildStrin.c)
 *     ??$make_shared@VCAppIdMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCAppIdMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180085ECC (--$make_shared@VCAppIdMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCAppIdMetadata@Di.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??0?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B9600 (--0-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CoreExtension::CreateMetadataByName(
        __int64 a1,
        _QWORD *a2,
        const wchar_t *a3)
{
  const wchar_t *v5; // rdx
  const wchar_t *p_String1; // rcx
  bool v7; // bl
  __int64 v8; // rdx
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  bool v13; // bl
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  bool v18; // bl
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  bool v23; // bl
  const wchar_t *v24; // rdx
  const wchar_t *v25; // rcx
  int v26; // eax
  __int64 v27; // rdx
  bool v28; // bl
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  int v31; // eax
  __int64 v32; // rdx
  bool v33; // bl
  const wchar_t *v34; // rdx
  _QWORD *active; // rax
  const wchar_t *v37; // rcx
  int v38; // eax
  __int64 v39; // rdx
  bool v40; // bl
  const wchar_t *v41; // rcx
  int v42; // eax
  __int64 v43; // rdx
  bool v44; // bl
  _BYTE v45[4]; // [rsp+30h] [rbp-29h] BYREF
  int v46; // [rsp+34h] [rbp-25h]
  wchar_t *String1; // [rsp+40h] [rbp-19h] BYREF
  std::_Ref_count_base *v48; // [rsp+48h] [rbp-11h]
  unsigned __int64 v49; // [rsp+58h] [rbp-1h]
  _BYTE v50[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE *v51; // [rsp+70h] [rbp+17h]
  __int64 v52; // [rsp+78h] [rbp+1Fh]

  v46 = 0;
  std::wstring::wstring(&String1, L"_lastboottime");
  if ( *((_QWORD *)a3 + 3) < 8uLL )
    v5 = a3;
  else
    v5 = *(const wchar_t **)a3;
  p_String1 = (const wchar_t *)&String1;
  if ( v49 >= 8 )
    p_String1 = String1;
  v7 = _wcsicmp(p_String1, v5) == 0;
  LOBYTE(v8) = 1;
  std::wstring::_Tidy(&String1, v8, 0LL);
  if ( v7 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, "LastBootTime");
      v45[0] = 1;
      v51 = v45;
      v52 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C173, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)&String1);
    }
    active = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CLastBootTimeMetadata>(&String1);
  }
  else
  {
    std::wstring::wstring(&String1, L"_isacon");
    if ( *((_QWORD *)a3 + 3) < 8uLL )
      v9 = a3;
    else
      v9 = *(const wchar_t **)a3;
    v10 = (const wchar_t *)&String1;
    if ( v49 >= 8 )
      v10 = String1;
    v11 = _wcsicmp(v10, v9);
    LOBYTE(v12) = 1;
    v13 = v11 == 0;
    std::wstring::_Tidy(&String1, v12, 0LL);
    if ( v13 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, "IsACOn");
        v45[0] = 1;
        v51 = v45;
        v52 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C173, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)&String1);
      }
      active = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CIsACOnMetadata>(&String1);
    }
    else
    {
      std::wstring::wstring(&String1, L"_isescalationinprogress");
      if ( *((_QWORD *)a3 + 3) < 8uLL )
        v14 = a3;
      else
        v14 = *(const wchar_t **)a3;
      v15 = (const wchar_t *)&String1;
      if ( v49 >= 8 )
        v15 = String1;
      v16 = _wcsicmp(v15, v14);
      LOBYTE(v17) = 1;
      v18 = v16 == 0;
      std::wstring::_Tidy(&String1, v17, 0LL);
      if ( v18 )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
        {
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, "IsEscalationInProgress");
          v45[0] = 1;
          v51 = v45;
          v52 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C173, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)&String1);
        }
        active = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CIsEscalationInProgressMetadata>(&String1);
      }
      else
      {
        std::wstring::wstring(&String1, L"_iskerneldebuggerpresent");
        if ( *((_QWORD *)a3 + 3) < 8uLL )
          v19 = a3;
        else
          v19 = *(const wchar_t **)a3;
        v20 = (const wchar_t *)&String1;
        if ( v49 >= 8 )
          v20 = String1;
        v21 = _wcsicmp(v20, v19);
        LOBYTE(v22) = 1;
        v23 = v21 == 0;
        std::wstring::_Tidy(&String1, v22, 0LL);
        if ( v23 )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
          {
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, "IsKernelDebuggerPresent");
            v45[0] = 1;
            v51 = v45;
            v52 = 1LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C173, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)&String1);
          }
          active = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata>(&String1);
        }
        else
        {
          std::wstring::wstring(&String1, L"_lastpowersourcechangetime");
          if ( *((_QWORD *)a3 + 3) < 8uLL )
            v24 = a3;
          else
            v24 = *(const wchar_t **)a3;
          v25 = (const wchar_t *)&String1;
          if ( v49 >= 8 )
            v25 = String1;
          v26 = _wcsicmp(v25, v24);
          LOBYTE(v27) = 1;
          v28 = v26 == 0;
          std::wstring::_Tidy(&String1, v27, 0LL);
          if ( v28 )
          {
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
            {
              TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, "LastPowerSourceChangeTime");
              v45[0] = 1;
              v51 = v45;
              v52 = 1LL;
              TlgWrite(
                (TraceLoggingHProvider)&hProvider,
                &unk_18012C173,
                0LL,
                0LL,
                4u,
                (EVENT_DATA_DESCRIPTOR *)&String1);
            }
            active = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata>(&String1);
          }
          else
          {
            std::wstring::wstring(&String1, L"_appid");
            if ( *((_QWORD *)a3 + 3) < 8uLL )
              v29 = a3;
            else
              v29 = *(const wchar_t **)a3;
            v30 = (const wchar_t *)&String1;
            if ( v49 >= 8 )
              v30 = String1;
            v31 = _wcsicmp(v30, v29);
            LOBYTE(v32) = 1;
            v33 = v31 == 0;
            std::wstring::_Tidy(&String1, v32, 0LL);
            if ( v33 )
            {
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
              {
                TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, "AppId");
                v45[0] = 1;
                v51 = v45;
                v52 = 1LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_18012C173,
                  0LL,
                  0LL,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)&String1);
              }
              active = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CAppIdMetadata>(&String1);
            }
            else
            {
              std::wstring::wstring(&String1, L"_iscontinuumsessionactive");
              if ( *((_QWORD *)a3 + 3) >= 8uLL )
                v34 = *(const wchar_t **)a3;
              else
                v34 = a3;
              v37 = (const wchar_t *)&String1;
              if ( v49 >= 8 )
                v37 = String1;
              v38 = _wcsicmp(v37, v34);
              LOBYTE(v39) = 1;
              v40 = v38 == 0;
              std::wstring::_Tidy(&String1, v39, 0LL);
              if ( v40 )
              {
                if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
                {
                  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, "IsContinuumSessionActive");
                  v45[0] = 1;
                  v51 = v45;
                  v52 = 1LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_18012C173,
                    0LL,
                    0LL,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)&String1);
                }
                active = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata>(&String1);
              }
              else
              {
                std::wstring::wstring(&String1, L"_buildstring");
                if ( *((_QWORD *)a3 + 3) >= 8uLL )
                  a3 = *(const wchar_t **)a3;
                v41 = (const wchar_t *)&String1;
                if ( v49 >= 8 )
                  v41 = String1;
                v42 = _wcsicmp(v41, a3);
                LOBYTE(v43) = 1;
                v44 = v42 == 0;
                std::wstring::_Tidy(&String1, v43, 0LL);
                if ( !v44 )
                {
                  std::shared_ptr<Microsoft::Diagnostics::IAction>::shared_ptr<Microsoft::Diagnostics::IAction>(a2);
                  return a2;
                }
                if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
                {
                  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, "BuildString");
                  v45[0] = 1;
                  v51 = v45;
                  v52 = 1LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_18012C173,
                    0LL,
                    0LL,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)&String1);
                }
                active = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CBuildStringMetadata>(&String1);
              }
            }
          }
        }
      }
    }
  }
  *a2 = *active;
  a2[1] = active[1];
  *active = 0LL;
  active[1] = 0LL;
  if ( v48 )
    std::_Ref_count_base::_Decref(v48);
  return a2;
}
