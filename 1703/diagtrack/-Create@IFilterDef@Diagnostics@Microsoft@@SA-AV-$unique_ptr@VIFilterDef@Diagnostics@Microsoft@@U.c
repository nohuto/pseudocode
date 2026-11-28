/*
 * XREFs of ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180135610
 * Callers:
 *     ?ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180128740 (-ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 *     ?IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180134EA8 (-IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$make_unique@VCDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCDualPropertyFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCDualPropertyFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801352F0 (--$make_unique@VCDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCDualP.c)
 *     ??$make_unique@VCFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCFileInfoFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCFileInfoFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180135324 (--$make_unique@VCFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCFileInfoF.c)
 *     ??$make_unique@VCPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCPicFileInfoFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCPicFileInfoFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180135350 (--$make_unique@VCPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCPicFil.c)
 *     ??$make_unique@VCRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCRegistryKeyFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCRegistryKeyFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180135398 (--$make_unique@VCRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCRegist.c)
 *     ??$make_unique@VCServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCServiceStatusFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18013547C (--$make_unique@VCServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCServ.c)
 *     ??$make_unique@VCSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSinglePropertyFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCSinglePropertyFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801354D8 (--$make_unique@VCSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCSin.c)
 *     ??$make_unique@VCTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTelemetryProtocolFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180135534 (--$make_unique@VCTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VC.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CFileInfoFilterDef **__fastcall Microsoft::Diagnostics::IFilterDef::Create(
        Microsoft::Diagnostics::CFileInfoFilterDef **a1,
        __int64 a2)
{
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  Microsoft::Diagnostics::CFileInfoFilterDef **v6; // rax
  Microsoft::Diagnostics::CFileInfoFilterDef *v7; // rcx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  Microsoft::Diagnostics::CFileInfoFilterDef **v10; // rax
  Microsoft::Diagnostics::CFileInfoFilterDef *v11; // rcx
  Microsoft::Diagnostics::CFileInfoFilterDef *v12; // rcx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  Microsoft::Diagnostics::CFileInfoFilterDef **v15; // rax
  Microsoft::Diagnostics::CFileInfoFilterDef *v16; // rcx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  Microsoft::Diagnostics::CFileInfoFilterDef **v19; // rax
  Microsoft::Diagnostics::CFileInfoFilterDef *v20; // rcx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  Microsoft::Diagnostics::CFileInfoFilterDef **v23; // rax
  Microsoft::Diagnostics::CFileInfoFilterDef *v24; // rcx
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  Microsoft::Diagnostics::CFileInfoFilterDef **v27; // rax
  Microsoft::Diagnostics::CFileInfoFilterDef *v28; // rcx
  LPCGUID v29; // r8
  LPCGUID v30; // r9
  Microsoft::Diagnostics::CFileInfoFilterDef **v31; // rax
  Microsoft::Diagnostics::CFileInfoFilterDef *v32; // rcx
  char v34; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::Diagnostics::CFileInfoFilterDef *v35; // [rsp+40h] [rbp-31h] BYREF
  int v36; // [rsp+48h] [rbp-29h]
  __int64 v37; // [rsp+50h] [rbp-21h]
  _BYTE v38[32]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v39[16]; // [rsp+78h] [rbp+7h] BYREF
  char *v40; // [rsp+88h] [rbp+17h]
  __int64 v41; // [rsp+90h] [rbp+1Fh]

  v37 = -2LL;
  v36 = 0;
  if ( !(unsigned int)_o__wcsicmp(L"dualtriggerpropertyfilter", a2) )
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, "DualPropertyFilter");
      v34 = 1;
      v40 = &v34;
      v41 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0619, v4, v5, 4u, (EVENT_DATA_DESCRIPTOR *)v38);
    }
    v6 = (Microsoft::Diagnostics::CFileInfoFilterDef **)std::make_unique<Microsoft::Diagnostics::CDualPropertyFilterDef,>(&v35);
    v7 = *v6;
    *v6 = 0LL;
    *a1 = v7;
    if ( v35 )
      (**(void (__fastcall ***)(Microsoft::Diagnostics::CFileInfoFilterDef *, __int64))v35)(v35, 1LL);
    return a1;
  }
  if ( (unsigned int)_o__wcsicmp(L"fileinfofilter", a2) )
  {
    if ( (unsigned int)_o__wcsicmp(L"registryfilter", a2) )
    {
      if ( (unsigned int)_o__wcsicmp(L"servicestatusfilter", a2) )
      {
        if ( (unsigned int)_o__wcsicmp(L"singletriggerpropertyfilter", a2) )
        {
          if ( (unsigned int)_o__wcsicmp(L"telemetryprotocolfilter", a2) )
          {
            *a1 = 0LL;
            return a1;
          }
          if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
          {
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, "TelemetryProtocolFilter");
            v34 = 1;
            v40 = &v34;
            v41 = 1LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0619, v29, v30, 4u, (EVENT_DATA_DESCRIPTOR *)v38);
          }
          v31 = (Microsoft::Diagnostics::CFileInfoFilterDef **)std::make_unique<Microsoft::Diagnostics::CTelemetryProtocolFilterDef,>(&v35);
          v32 = *v31;
          *v31 = 0LL;
          *a1 = v32;
          v12 = v35;
          if ( v35 )
            goto LABEL_42;
        }
        else
        {
          if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
          {
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, "SinglePropertyFilter");
            v34 = 1;
            v40 = &v34;
            v41 = 1LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0619, v25, v26, 4u, (EVENT_DATA_DESCRIPTOR *)v38);
          }
          v27 = (Microsoft::Diagnostics::CFileInfoFilterDef **)std::make_unique<Microsoft::Diagnostics::CSinglePropertyFilterDef,>(&v35);
          v28 = *v27;
          *v27 = 0LL;
          *a1 = v28;
          v12 = v35;
          if ( v35 )
            goto LABEL_42;
        }
      }
      else
      {
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
        {
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, "ServiceStatusFilter");
          v34 = 1;
          v40 = &v34;
          v41 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0619, v21, v22, 4u, (EVENT_DATA_DESCRIPTOR *)v38);
        }
        v23 = (Microsoft::Diagnostics::CFileInfoFilterDef **)std::make_unique<Microsoft::Diagnostics::CServiceStatusFilterDef,>(&v35);
        v24 = *v23;
        *v23 = 0LL;
        *a1 = v24;
        v12 = v35;
        if ( v35 )
          goto LABEL_42;
      }
    }
    else
    {
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, "RegistryKeyFilter");
        v34 = 1;
        v40 = &v34;
        v41 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0619, v17, v18, 4u, (EVENT_DATA_DESCRIPTOR *)v38);
      }
      v19 = (Microsoft::Diagnostics::CFileInfoFilterDef **)std::make_unique<Microsoft::Diagnostics::CRegistryKeyFilterDef,>(&v35);
      v20 = *v19;
      *v19 = 0LL;
      *a1 = v20;
      v12 = v35;
      if ( v35 )
        goto LABEL_42;
    }
  }
  else if ( Microsoft::Diagnostics::COptionalApiHelper::IsPicRetrieveFileInfoPresent((Microsoft::Diagnostics::COptionalApiHelper *)&unk_18024C3D0) )
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, "FileInfoFilter");
      v34 = 1;
      v40 = &v34;
      v41 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0619, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)v38);
    }
    v10 = std::make_unique<Microsoft::Diagnostics::CPicFileInfoFilterDef,>(&v35);
    v11 = *v10;
    *v10 = 0LL;
    *a1 = v11;
    v12 = v35;
    if ( v35 )
LABEL_42:
      (**(void (__fastcall ***)(Microsoft::Diagnostics::CFileInfoFilterDef *, __int64))v35)(v12, 1LL);
  }
  else
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, "FileInfoFilter");
      v34 = 1;
      v40 = &v34;
      v41 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0619, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)v38);
    }
    v15 = (Microsoft::Diagnostics::CFileInfoFilterDef **)std::make_unique<Microsoft::Diagnostics::CFileInfoFilterDef,>(&v35);
    v16 = *v15;
    *v15 = 0LL;
    *a1 = v16;
    v12 = v35;
    if ( v35 )
      goto LABEL_42;
  }
  return a1;
}
