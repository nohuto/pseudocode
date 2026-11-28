/*
 * XREFs of ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1800E7220
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@W4ActionExecutionType@@PEAVParsingErrorInfo@23@@Z @ 0x1800F0664 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F2FF4 (-ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     IsPicRetrieveFileInfoPresent @ 0x1800073C4 (IsPicRetrieveFileInfoPresent.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800353B0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_unique@VCreateSifActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VCreateSifActionDef@Diagnostics@Microsoft@@U?$default_delete@VCreateSifActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E64C0 (--$make_unique@VCreateSifActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VCreateS.c)
 *     ??$make_unique@VDelayActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VDelayActionDef@Diagnostics@Microsoft@@U?$default_delete@VDelayActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E653C (--$make_unique@VDelayActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VDelayAction.c)
 *     ??$make_unique@VEnableRADARActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VEnableRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VEnableRADARActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E65B8 (--$make_unique@VEnableRADARActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VEnabl.c)
 *     ??$make_unique@VGetFileActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VGetFileActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetFileActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6634 (--$make_unique@VGetFileActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VGetFileAc.c)
 *     ??$make_unique@VGetFileInfoActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VGetFileInfoActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetFileInfoActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E66B8 (--$make_unique@VGetFileInfoActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VGetFi.c)
 *     ??$make_unique@VGetKernelDumpActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VGetKernelDumpActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetKernelDumpActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6740 (--$make_unique@VGetKernelDumpActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VGet.c)
 *     ??$make_unique@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E67AC (--$make_unique@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VGet.c)
 *     ??$make_unique@VGetProcessDumpActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VGetProcessDumpActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6840 (--$make_unique@VGetProcessDumpActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VGe.c)
 *     ??$make_unique@VGetRegKeyActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VGetRegKeyActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetRegKeyActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E68EC (--$make_unique@VGetRegKeyActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VGetRegK.c)
 *     ??$make_unique@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6978 (--$make_unique@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@V.c)
 *     ??$make_unique@VGetWNFStateActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VGetWNFStateActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetWNFStateActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E69E4 (--$make_unique@VGetWNFStateActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VGetWN.c)
 *     ??$make_unique@VRADARActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VRADARActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6A88 (--$make_unique@VRADARActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VRADARAction.c)
 *     ??$make_unique@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@U?$default_delete@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6B0C (--$make_unique@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VRu.c)
 *     ??$make_unique@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6BE0 (--$make_unique@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@.c)
 *     ??$make_unique@VSnapRADARActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VSnapRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapRADARActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6C5C (--$make_unique@VSnapRADARActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VSnapRAD.c)
 *     ??$make_unique@VSnapTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VSnapTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapTraceActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6CD8 (--$make_unique@VSnapTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VSnapTra.c)
 *     ??$make_unique@VSoftLandingActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VSoftLandingActionDef@Diagnostics@Microsoft@@U?$default_delete@VSoftLandingActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6D68 (--$make_unique@VSoftLandingActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VSoftL.c)
 *     ??$make_unique@VStartImpersonationActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VStartImpersonationActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartImpersonationActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6DE4 (--$make_unique@VStartImpersonationActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr.c)
 *     ??$make_unique@VStartTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VStartTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTraceActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6E60 (--$make_unique@VStartTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VStartT.c)
 *     ??$make_unique@VStopImpersonationActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VStopImpersonationActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopImpersonationActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6F04 (--$make_unique@VStopImpersonationActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@.c)
 *     ??$make_unique@VStopTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTraceActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6F70 (--$make_unique@VStopTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VStopTra.c)
 *     ??$make_unique@VToggleTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6FEC (--$make_unique@VToggleTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VToggl.c)
 *     ??$make_unique@VToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@U?$default_delete@VToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E707C (--$make_unique@VToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$u.c)
 *     wil::details::ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___::_ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___ @ 0x1800E7150 (wil--details--ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___--_ScopeExitFn__lambda_22dd.c)
 *     _lambda_a5e194b53380fa8d31011ef65d4904c8_::operator() @ 0x1800E71E4 (_lambda_a5e194b53380fa8d31011ef65d4904c8_--operator().c)
 */

// Hidden C++ exception states: #wind=24
GUID **__fastcall Microsoft::Diagnostics::IActionDef::Create(GUID **a1, const wchar_t *a2, unsigned __int8 a3)
{
  GUID **FileAction; // rax
  GUID *v5; // rcx
  GUID *v6; // rcx
  GUID **MemoryInfoAction; // rax
  GUID *v8; // rcx
  GUID **ProcessDumpAction; // rax
  GUID *v10; // rcx
  GUID **RegKeyAction; // rax
  GUID *v12; // rcx
  GUID **WNFStateAction; // rax
  GUID *v14; // rcx
  GUID **v15; // rax
  GUID *v16; // rcx
  GUID **v17; // rax
  GUID *v18; // rcx
  GUID **started; // rax
  GUID *v20; // rcx
  GUID **ShutdownTraceAction; // rax
  GUID *v22; // rcx
  GUID **v23; // rax
  GUID *v24; // rcx
  GUID **v25; // rax
  GUID *v26; // rcx
  GUID **v27; // rax
  GUID *v28; // rcx
  GUID **v29; // rax
  GUID *v30; // rcx
  GUID **v31; // rax
  GUID *v32; // rcx
  GUID **v33; // rax
  GUID *v34; // rcx
  GUID **v35; // rax
  GUID *v36; // rcx
  GUID **v37; // rax
  GUID *v38; // rcx
  GUID **v39; // rax
  GUID *v40; // rcx
  GUID **v41; // rax
  GUID *v42; // rcx
  GUID **KernelDumpAction; // rax
  GUID *v44; // rcx
  GUID **FileInfoAction; // rax
  GUID *v46; // rcx
  GUID **v47; // rax
  GUID *v48; // rcx
  GUID **v49; // rax
  GUID *v50; // rcx
  const wchar_t **v52; // [rsp+28h] [rbp-28h] BYREF
  char v53; // [rsp+30h] [rbp-20h]
  _QWORD v54[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  const wchar_t *v56; // [rsp+78h] [rbp+28h] BYREF
  unsigned __int8 v57; // [rsp+80h] [rbp+30h] BYREF
  GUID *v58; // [rsp+88h] [rbp+38h] BYREF

  v57 = a3;
  v56 = a2;
  v52 = &v56;
  v53 = 1;
  v54[0] = &v57;
  v54[1] = &v52;
  if ( !_o__wcsicmp((const wchar_t *)L"getfileaction", a2) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      FileAction = std::make_unique<Microsoft::Diagnostics::GetFileActionDef,bool &,void>(&v58, &v57);
      v5 = *FileAction;
      *FileAction = 0LL;
      *a1 = v5;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
LABEL_93:
    *a1 = 0LL;
    goto LABEL_94;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"getmemoryinfoaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      MemoryInfoAction = std::make_unique<Microsoft::Diagnostics::GetMemoryInfoActionDef,bool &,void>(&v58, &v57);
      v8 = *MemoryInfoAction;
      *MemoryInfoAction = 0LL;
      *a1 = v8;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"getprocessdumpaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      ProcessDumpAction = std::make_unique<Microsoft::Diagnostics::GetProcessDumpActionDef,bool &,void>(&v58, &v57);
      v10 = *ProcessDumpAction;
      *ProcessDumpAction = 0LL;
      *a1 = v10;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"getregkeyaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      RegKeyAction = std::make_unique<Microsoft::Diagnostics::GetRegKeyActionDef,bool &,void>(&v58, &v57);
      v12 = *RegKeyAction;
      *RegKeyAction = 0LL;
      *a1 = v12;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp(L"getwnfstateaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      WNFStateAction = std::make_unique<Microsoft::Diagnostics::GetWNFStateActionDef,bool &,void>(&v58, &v57);
      v14 = *WNFStateAction;
      *WNFStateAction = 0LL;
      *a1 = v14;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp(L"snapalwaysontraceaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      v15 = std::make_unique<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef,bool &,void>(&v58, &v57);
      v16 = *v15;
      *v15 = 0LL;
      *a1 = v16;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"snaptraceaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      v17 = std::make_unique<Microsoft::Diagnostics::SnapTraceActionDef,bool &,void>(&v58, &v57);
      v18 = *v17;
      *v17 = 0LL;
      *a1 = v18;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"starttraceaction", v56) )
  {
    started = std::make_unique<Microsoft::Diagnostics::StartTraceActionDef,bool &,void>(&v58, &v57);
    v20 = *started;
    *started = 0LL;
    *a1 = v20;
    v6 = v58;
    if ( v58 )
      goto LABEL_91;
    goto LABEL_94;
  }
  if ( !_o__wcsicmp(L"getshutdowntraceaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      ShutdownTraceAction = std::make_unique<Microsoft::Diagnostics::GetShutdownTraceActionDef,bool &,void>(&v58, &v57);
      v22 = *ShutdownTraceAction;
      *ShutdownTraceAction = 0LL;
      *a1 = v22;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"stoptraceaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      v23 = (GUID **)std::make_unique<Microsoft::Diagnostics::StopTraceActionDef,bool &,void>(&v58, (char *)&v57);
      v24 = *v23;
      *v23 = 0LL;
      *a1 = v24;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"toggletraceaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      v25 = std::make_unique<Microsoft::Diagnostics::ToggleTraceActionDef,bool &,void>(&v58, &v57);
      v26 = *v25;
      *v25 = 0LL;
      *a1 = v26;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"toggletracewithcustomfilteraction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      v27 = std::make_unique<Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef,bool &,void>(&v58, &v57);
      v28 = *v27;
      *v27 = 0LL;
      *a1 = v28;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp(L"delayaction", v56) )
  {
    v29 = std::make_unique<Microsoft::Diagnostics::DelayActionDef,bool &,void>(&v58, &v57);
    v30 = *v29;
    *v29 = 0LL;
    *a1 = v30;
    v6 = v58;
    if ( v58 )
      goto LABEL_91;
    goto LABEL_94;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"radaraction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      v31 = std::make_unique<Microsoft::Diagnostics::RADARActionDef,bool &,void>(&v58, &v57);
      v32 = *v31;
      *v31 = 0LL;
      *a1 = v32;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"enableradaraction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      v33 = std::make_unique<Microsoft::Diagnostics::EnableRADARActionDef,bool &,void>(&v58, &v57);
      v34 = *v33;
      *v33 = 0LL;
      *a1 = v34;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"snapradaraction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      v35 = std::make_unique<Microsoft::Diagnostics::SnapRADARActionDef,bool &,void>(&v58, &v57);
      v36 = *v35;
      *v35 = 0LL;
      *a1 = v36;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"createsifaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      v37 = std::make_unique<Microsoft::Diagnostics::CreateSifActionDef,bool &,void>(&v58, &v57);
      v38 = *v37;
      *v37 = 0LL;
      *a1 = v38;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"runexewithargsaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      v39 = (GUID **)std::make_unique<Microsoft::Diagnostics::RunExeWithArgsActionDef,bool &,void>(&v58, &v57);
      v40 = *v39;
      *v39 = 0LL;
      *a1 = v40;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"softlandingaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      v41 = std::make_unique<Microsoft::Diagnostics::SoftLandingActionDef,bool &,void>(&v58, &v57);
      v42 = *v41;
      *v41 = 0LL;
      *a1 = v42;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp(L"getkerneldumpaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      KernelDumpAction = std::make_unique<Microsoft::Diagnostics::GetKernelDumpActionDef,bool &,void>(&v58, &v57);
      v44 = *KernelDumpAction;
      *KernelDumpAction = 0LL;
      *a1 = v44;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( !_o__wcsicmp((const wchar_t *)L"getfileinfoaction", v56) )
  {
    if ( lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
      goto LABEL_93;
    if ( IsPicRetrieveFileInfoPresent() )
    {
      FileInfoAction = std::make_unique<Microsoft::Diagnostics::GetFileInfoActionDef,bool &,void>(&v58, &v57);
      v46 = *FileInfoAction;
      *FileInfoAction = 0LL;
      *a1 = v46;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_92;
  }
  if ( !_o__wcsicmp(L"startimpersonationaction", v56) )
  {
    if ( !lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    {
      v47 = std::make_unique<Microsoft::Diagnostics::StartImpersonationActionDef,bool &,void>(&v58, &v57);
      v48 = *v47;
      *v47 = 0LL;
      *a1 = v48;
      v6 = v58;
      if ( v58 )
        goto LABEL_91;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  if ( _o__wcsicmp(L"stopimpersonationaction", v56) )
  {
LABEL_92:
    v53 = 0;
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x15D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
      (const char *)0x490);
    goto LABEL_93;
  }
  if ( lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()((__int64)v54) )
    goto LABEL_93;
  v49 = std::make_unique<Microsoft::Diagnostics::StopImpersonationActionDef,bool &,void>(&v58, &v57);
  v50 = *v49;
  *v49 = 0LL;
  *a1 = v50;
  v6 = v58;
  if ( v58 )
LABEL_91:
    (**(void (__fastcall ***)(GUID *, __int64))&v58->Data1)(v6, 1LL);
LABEL_94:
  wil::details::ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___::_ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___((__int64)&v52);
  return a1;
}
