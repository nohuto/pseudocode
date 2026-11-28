/*
 * XREFs of ?Create@IAction@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@PEBG_N@Z @ 0x1800E02C4
 * Callers:
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x1800D5098 (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecu.c)
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800D6BC8 (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1800852A0 (_TlgCreateSz.c)
 *     ??$make_shared@VCCreateSifAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCCreateSifAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF338 (--$make_shared@VCCreateSifAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCCreateSif.c)
 *     ??$make_shared@VCDelayAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCDelayAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF3E8 (--$make_shared@VCDelayAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCDelayAction@D.c)
 *     ??$make_shared@VCGetFileAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCGetFileAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF49C (--$make_shared@VCGetFileAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCGetFileActi.c)
 *     ??$make_shared@VCGetFileInfoAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCGetFileInfoAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF554 (--$make_shared@VCGetFileInfoAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCGetFile.c)
 *     ??$make_shared@VCGetKernelDumpAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCGetKernelDumpAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF604 (--$make_shared@VCGetKernelDumpAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCGetKe.c)
 *     ??$make_shared@VCGetMemoryInfoAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCGetMemoryInfoAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF6A8 (--$make_shared@VCGetMemoryInfoAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCGetMe.c)
 *     ??$make_shared@VCGetProcessDumpAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCGetProcessDumpAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF770 (--$make_shared@VCGetProcessDumpAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCGetP.c)
 *     ??$make_shared@VCGetRegKeyAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCGetRegKeyAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF7C0 (--$make_shared@VCGetRegKeyAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCGetRegKey.c)
 *     ??$make_shared@VCGetWNFStateAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCGetWNFStateAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF884 (--$make_shared@VCGetWNFStateAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCGetWNFS.c)
 *     ??$make_shared@VCRADARAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCRADARAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF8D4 (--$make_shared@VCRADARAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCRADARAction@D.c)
 *     ??$make_shared@VCRunExeWithArgsAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCRunExeWithArgsAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF990 (--$make_shared@VCRunExeWithArgsAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCRunE.c)
 *     ??$make_shared@VCSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DFA60 (--$make_shared@VCSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCS.c)
 *     ??$make_shared@VCSnapTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCSnapTraceAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DFB14 (--$make_shared@VCSnapTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCSnapTrace.c)
 *     ??$make_shared@VCSoftLandingAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCSoftLandingAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DFBC4 (--$make_shared@VCSoftLandingAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCSoftLan.c)
 *     ??$make_shared@VCStartImpersonationAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCStartImpersonationAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DFC78 (--$make_shared@VCStartImpersonationAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VC.c)
 *     ??$make_shared@VCStartTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCStartTraceAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DFD28 (--$make_shared@VCStartTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCStartTra.c)
 *     ??$make_shared@VCStopImpersonationAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCStopImpersonationAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DFDDC (--$make_shared@VCStopImpersonationAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCS.c)
 *     ??$make_shared@VCStopTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCStopTraceAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DFE80 (--$make_shared@VCStopTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCStopTrace.c)
 *     ??$make_shared@VCToggleTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCToggleTraceAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DFF34 (--$make_shared@VCToggleTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCToggleT.c)
 *     ??$make_shared@VCToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800E0000 (--$make_shared@VCToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shar.c)
 *     ?IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800E1210 (-IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::IAction::Create(_QWORD *a1, __int64 a2, bool a3)
{
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _QWORD *v7; // rax
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  LPCGUID v26; // r8
  LPCGUID v27; // r9
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  LPCGUID v34; // r8
  LPCGUID v35; // r9
  LPCGUID v36; // r8
  LPCGUID v37; // r9
  LPCGUID v38; // r8
  LPCGUID v39; // r9
  LPCGUID v41; // r8
  LPCGUID v42; // r9
  LPCGUID v43; // r8
  LPCGUID v44; // r9
  LPCGUID v45; // r8
  LPCGUID v46; // r9
  char v47; // [rsp+40h] [rbp-49h] BYREF
  char v48[8]; // [rsp+48h] [rbp-41h] BYREF
  Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *v49; // [rsp+50h] [rbp-39h] BYREF
  std::_Ref_count_base *v50; // [rsp+58h] [rbp-31h]
  int v51; // [rsp+60h] [rbp-29h]
  _BYTE pData[32]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v53[16]; // [rsp+90h] [rbp+7h] BYREF
  char *v54; // [rsp+A0h] [rbp+17h]
  __int64 v55; // [rsp+A8h] [rbp+1Fh]

  v48[0] = a3;
  v51 = 0;
  if ( (unsigned int)_o__wcsicmp(L"getfileaction") )
  {
    if ( (unsigned int)_o__wcsicmp(L"getmemoryinfoaction") )
    {
      if ( (unsigned int)_o__wcsicmp(L"getprocessdumpaction") )
      {
        if ( (unsigned int)_o__wcsicmp(L"getregkeyaction") )
        {
          if ( (unsigned int)_o__wcsicmp(L"setregkeyaction") )
          {
            if ( (unsigned int)_o__wcsicmp(L"getwnfstateaction") )
            {
              if ( (unsigned int)_o__wcsicmp(L"snapalwaysontraceaction") )
              {
                if ( (unsigned int)_o__wcsicmp(L"snaptraceaction") )
                {
                  if ( !(unsigned int)_o__wcsicmp(L"starttraceaction") )
                  {
                    if ( (unsigned int)hProvider > 4
                      && (qword_1801CD860 & 0x100000) != 0
                      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
                    {
                      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "StartTraceAction");
                      v47 = 1;
                      v54 = &v47;
                      v55 = 1LL;
                      TlgWrite(
                        (TraceLoggingHProvider)&hProvider,
                        &unk_180170056,
                        v20,
                        v21,
                        4u,
                        (EVENT_DATA_DESCRIPTOR *)pData);
                    }
                    v7 = std::make_shared<Microsoft::Diagnostics::CStartTraceAction,bool &>(&v49, v48);
                    goto LABEL_8;
                  }
                  if ( (unsigned int)_o__wcsicmp(L"stoptraceaction") )
                  {
                    if ( (unsigned int)_o__wcsicmp(L"toggletraceaction") )
                    {
                      if ( (unsigned int)_o__wcsicmp(L"toggletracewithcustomfilteraction") )
                      {
                        if ( !(unsigned int)_o__wcsicmp(L"delayaction") )
                        {
                          if ( (unsigned int)hProvider > 4
                            && (qword_1801CD860 & 0x100000) != 0
                            && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
                          {
                            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "DelayAction");
                            v47 = 1;
                            v54 = &v47;
                            v55 = 1LL;
                            TlgWrite(
                              (TraceLoggingHProvider)&hProvider,
                              &unk_180170056,
                              v28,
                              v29,
                              4u,
                              (EVENT_DATA_DESCRIPTOR *)pData);
                          }
                          v7 = std::make_shared<Microsoft::Diagnostics::CDelayAction,bool &>(&v49, v48);
                          goto LABEL_8;
                        }
                        if ( (unsigned int)_o__wcsicmp(L"radaraction") )
                        {
                          if ( (unsigned int)_o__wcsicmp(L"createsifaction") )
                          {
                            if ( (unsigned int)_o__wcsicmp(L"runexewithargsaction") )
                            {
                              if ( (unsigned int)_o__wcsicmp(L"softlandingaction") )
                              {
                                if ( (unsigned int)_o__wcsicmp(L"getkerneldumpaction") )
                                {
                                  if ( (unsigned int)_o__wcsicmp(L"runscriptaction") )
                                  {
                                    if ( (unsigned int)_o__wcsicmp(L"getfileinfoaction") )
                                    {
                                      if ( (unsigned int)_o__wcsicmp(L"startimpersonationaction") )
                                      {
                                        if ( !(unsigned int)_o__wcsicmp(L"stopimpersonationaction") && !a3 )
                                        {
                                          if ( (unsigned int)hProvider > 4
                                            && (qword_1801CD860 & 0x1000000) != 0
                                            && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
                                          {
                                            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "StopImpersonationAction");
                                            v47 = 1;
                                            v54 = &v47;
                                            v55 = 1LL;
                                            TlgWrite(
                                              (TraceLoggingHProvider)&hProvider,
                                              &unk_180170012,
                                              v45,
                                              v46,
                                              4u,
                                              (EVENT_DATA_DESCRIPTOR *)pData);
                                          }
                                          v7 = std::make_shared<Microsoft::Diagnostics::CStopImpersonationAction,bool &>(
                                                 &v49,
                                                 v48);
                                          goto LABEL_8;
                                        }
                                      }
                                      else if ( !a3 )
                                      {
                                        if ( (unsigned int)hProvider > 4
                                          && (qword_1801CD860 & 0x1000000) != 0
                                          && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
                                        {
                                          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "StartImpersonationAction");
                                          v47 = 1;
                                          v54 = &v47;
                                          v55 = 1LL;
                                          TlgWrite(
                                            (TraceLoggingHProvider)&hProvider,
                                            &unk_18016FFCD,
                                            v43,
                                            v44,
                                            4u,
                                            (EVENT_DATA_DESCRIPTOR *)pData);
                                        }
                                        v7 = std::make_shared<Microsoft::Diagnostics::CStartImpersonationAction,bool &>(
                                               &v49,
                                               v48);
                                        goto LABEL_8;
                                      }
                                    }
                                    else if ( !a3
                                           && Microsoft::Diagnostics::COptionalApiHelper::IsPicRetrieveFileInfoPresent((Microsoft::Diagnostics::COptionalApiHelper *)&unk_1801CEE40) )
                                    {
                                      if ( (unsigned int)hProvider > 4
                                        && (qword_1801CD860 & 0x1000000) != 0
                                        && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
                                      {
                                        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "GetFileInfoAction");
                                        v47 = 1;
                                        v54 = &v47;
                                        v55 = 1LL;
                                        TlgWrite(
                                          (TraceLoggingHProvider)&hProvider,
                                          &unk_180170099,
                                          v41,
                                          v42,
                                          4u,
                                          (EVENT_DATA_DESCRIPTOR *)pData);
                                      }
                                      v7 = std::make_shared<Microsoft::Diagnostics::CGetFileInfoAction,bool &>(
                                             &v49,
                                             v48);
                                      goto LABEL_8;
                                    }
                                  }
                                  else
                                  {
                                    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
                                      (__int64)&GUID_NULL,
                                      (__int64)&GUID_NULL,
                                      2u,
                                      0x2BCu,
                                      50,
                                      2,
                                      (__int64)L"RunScriptAction: Module not supported. In CreateAction().");
                                  }
                                }
                                else if ( !a3 )
                                {
                                  if ( (unsigned int)hProvider > 4
                                    && (qword_1801CD860 & 0x1000000) != 0
                                    && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
                                  {
                                    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "GetKernelDumpAction");
                                    v47 = 1;
                                    v54 = &v47;
                                    v55 = 1LL;
                                    TlgWrite(
                                      (TraceLoggingHProvider)&hProvider,
                                      &unk_180170099,
                                      v38,
                                      v39,
                                      4u,
                                      (EVENT_DATA_DESCRIPTOR *)pData);
                                  }
                                  v7 = std::make_shared<Microsoft::Diagnostics::CGetKernelDumpAction,bool &>(&v49, v48);
                                  goto LABEL_8;
                                }
                              }
                              else if ( !a3 )
                              {
                                if ( (unsigned int)hProvider > 4
                                  && (qword_1801CD860 & 0x100000) != 0
                                  && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
                                {
                                  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "SoftLandingAction");
                                  v47 = 1;
                                  v54 = &v47;
                                  v55 = 1LL;
                                  TlgWrite(
                                    (TraceLoggingHProvider)&hProvider,
                                    &unk_180170056,
                                    v36,
                                    v37,
                                    4u,
                                    (EVENT_DATA_DESCRIPTOR *)pData);
                                }
                                v7 = std::make_shared<Microsoft::Diagnostics::CSoftLandingAction,bool &>(&v49, v48);
                                goto LABEL_8;
                              }
                            }
                            else if ( !a3 )
                            {
                              if ( (unsigned int)hProvider > 4
                                && (qword_1801CD860 & 0x1000000) != 0
                                && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
                              {
                                TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "RunExeWithArgsAction");
                                v47 = 1;
                                v54 = &v47;
                                v55 = 1LL;
                                TlgWrite(
                                  (TraceLoggingHProvider)&hProvider,
                                  &unk_180170099,
                                  v34,
                                  v35,
                                  4u,
                                  (EVENT_DATA_DESCRIPTOR *)pData);
                              }
                              v7 = std::make_shared<Microsoft::Diagnostics::CRunExeWithArgsAction,bool &>(
                                     &v49,
                                     (bool *)v48);
                              goto LABEL_8;
                            }
                          }
                          else if ( !a3 )
                          {
                            if ( (unsigned int)hProvider > 4
                              && (qword_1801CD860 & 0x1000000) != 0
                              && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
                            {
                              TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "CreateSifAction");
                              v47 = 1;
                              v54 = &v47;
                              v55 = 1LL;
                              TlgWrite(
                                (TraceLoggingHProvider)&hProvider,
                                &unk_180170099,
                                v32,
                                v33,
                                4u,
                                (EVENT_DATA_DESCRIPTOR *)pData);
                            }
                            v7 = std::make_shared<Microsoft::Diagnostics::CCreateSifAction,bool &>(&v49, v48);
                            goto LABEL_8;
                          }
                        }
                        else if ( !a3 )
                        {
                          if ( (unsigned int)hProvider > 4
                            && (qword_1801CD860 & 0x100000) != 0
                            && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
                          {
                            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "RADARAction");
                            v47 = 1;
                            v54 = &v47;
                            v55 = 1LL;
                            TlgWrite(
                              (TraceLoggingHProvider)&hProvider,
                              &unk_180170056,
                              v30,
                              v31,
                              4u,
                              (EVENT_DATA_DESCRIPTOR *)pData);
                          }
                          v7 = std::make_shared<Microsoft::Diagnostics::CRADARAction,bool &>(&v49, v48);
                          goto LABEL_8;
                        }
                      }
                      else if ( !a3 )
                      {
                        if ( (unsigned int)hProvider > 4
                          && (qword_1801CD860 & 0x100000) != 0
                          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
                        {
                          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "ToggleTraceWithCustomFilterAction");
                          v47 = 1;
                          v54 = &v47;
                          v55 = 1LL;
                          TlgWrite(
                            (TraceLoggingHProvider)&hProvider,
                            &unk_180170056,
                            v26,
                            v27,
                            4u,
                            (EVENT_DATA_DESCRIPTOR *)pData);
                        }
                        v7 = std::make_shared<Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction,bool &>(
                               &v49,
                               (bool *)v48);
                        goto LABEL_8;
                      }
                    }
                    else if ( !a3 )
                    {
                      if ( (unsigned int)hProvider > 4
                        && (qword_1801CD860 & 0x100000) != 0
                        && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
                      {
                        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "ToggleTraceAction");
                        v47 = 1;
                        v54 = &v47;
                        v55 = 1LL;
                        TlgWrite(
                          (TraceLoggingHProvider)&hProvider,
                          &unk_180170056,
                          v24,
                          v25,
                          4u,
                          (EVENT_DATA_DESCRIPTOR *)pData);
                      }
                      v7 = std::make_shared<Microsoft::Diagnostics::CToggleTraceAction,bool &>(&v49, v48);
                      goto LABEL_8;
                    }
                  }
                  else if ( !a3 )
                  {
                    if ( (unsigned int)hProvider > 4
                      && (qword_1801CD860 & 0x100000) != 0
                      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
                    {
                      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "StopTraceAction");
                      v47 = 1;
                      v54 = &v47;
                      v55 = 1LL;
                      TlgWrite(
                        (TraceLoggingHProvider)&hProvider,
                        &unk_180170056,
                        v22,
                        v23,
                        4u,
                        (EVENT_DATA_DESCRIPTOR *)pData);
                    }
                    v7 = std::make_shared<Microsoft::Diagnostics::CStopTraceAction,bool &>(&v49, v48);
                    goto LABEL_8;
                  }
                }
                else if ( !a3 )
                {
                  if ( (unsigned int)hProvider > 4
                    && (qword_1801CD860 & 0x100000) != 0
                    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
                  {
                    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "SnapTraceAction");
                    v47 = 1;
                    v54 = &v47;
                    v55 = 1LL;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_180170056,
                      v18,
                      v19,
                      4u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
                  }
                  v7 = std::make_shared<Microsoft::Diagnostics::CSnapTraceAction,bool &>(&v49, v48);
                  goto LABEL_8;
                }
              }
              else if ( !a3 )
              {
                if ( (unsigned int)hProvider > 4
                  && (qword_1801CD860 & 0x100000) != 0
                  && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
                {
                  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "SnapAlwaysOnTraceAction");
                  v47 = 1;
                  v54 = &v47;
                  v55 = 1LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_180170056,
                    v16,
                    v17,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
                }
                v7 = std::make_shared<Microsoft::Diagnostics::CSnapAlwaysOnTraceAction,bool &>(&v49, v48);
                goto LABEL_8;
              }
            }
            else if ( !a3 )
            {
              if ( (unsigned int)hProvider > 4
                && (qword_1801CD860 & 0x100000) != 0
                && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
              {
                TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "GetWNFStateAction");
                v47 = 1;
                v54 = &v47;
                v55 = 1LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_180170056,
                  v14,
                  v15,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v7 = std::make_shared<Microsoft::Diagnostics::CGetWNFStateAction,bool &>(&v49, v48);
              goto LABEL_8;
            }
          }
          else
          {
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
              (__int64)&GUID_NULL,
              (__int64)&GUID_NULL,
              2u,
              0x2BCu,
              50,
              2,
              (__int64)L"SetRegKeyAction: Module not supported. In CreateAction().");
          }
        }
        else if ( !a3 )
        {
          if ( (unsigned int)hProvider > 4
            && (qword_1801CD860 & 0x100000) != 0
            && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
          {
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "GetRegKeyAction");
            v47 = 1;
            v54 = &v47;
            v55 = 1LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170056, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          v7 = std::make_shared<Microsoft::Diagnostics::CGetRegKeyAction,bool &>(&v49, v48);
          goto LABEL_8;
        }
      }
      else if ( !a3 )
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x1000000) != 0
          && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
        {
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "GetProcessDumpAction");
          v47 = 1;
          v54 = &v47;
          v55 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170099, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v7 = std::make_shared<Microsoft::Diagnostics::CGetProcessDumpAction,bool &>(&v49, v48);
        goto LABEL_8;
      }
    }
    else if ( !a3 )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100000) != 0
        && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "GetMemoryInfoAction");
        v47 = 1;
        v54 = &v47;
        v55 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170056, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v7 = std::make_shared<Microsoft::Diagnostics::CGetMemoryInfoAction,bool &>(&v49, v48);
      goto LABEL_8;
    }
LABEL_124:
    *a1 = 0LL;
    a1[1] = 0LL;
    return a1;
  }
  if ( a3 )
    goto LABEL_124;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "GetFileAction");
    v47 = 1;
    v54 = &v47;
    v55 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170056, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = std::make_shared<Microsoft::Diagnostics::CGetFileAction,bool &>(&v49, v48);
LABEL_8:
  *a1 = *v7;
  a1[1] = v7[1];
  *v7 = 0LL;
  v7[1] = 0LL;
  if ( v50 )
    std::_Ref_count_base::_Decref(v50);
  return a1;
}
