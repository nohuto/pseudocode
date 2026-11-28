/*
 * XREFs of ?Create@IFilter@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800E1EA4
 * Callers:
 *     ?ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x1800D6118 (-ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1800852A0 (_TlgCreateSz.c)
 *     ?IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800E1210 (-IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$make_shared@VCDualPropertyFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E16C8 (--$make_shared@VCDualPropertyFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCDualProp.c)
 *     ??$make_shared@VCFileInfoFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCFileInfoFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1794 (--$make_shared@VCFileInfoFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCFileInfoFilt.c)
 *     ??$make_shared@VCPicFileInfoFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCPicFileInfoFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1860 (--$make_shared@VCPicFileInfoFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCPicFileIn.c)
 *     ??$make_shared@VCRegistryKeyFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCRegistryKeyFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1934 (--$make_shared@VCRegistryKeyFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCRegistryK.c)
 *     ??$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCServiceStatusFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1A00 (--$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCService.c)
 *     ??$make_shared@VCSinglePropertyFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCSinglePropertyFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1AF0 (--$make_shared@VCSinglePropertyFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCSingle.c)
 *     ??$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1BBC (--$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCTel.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::IFilter::Create(_QWORD *a1)
{
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  _QWORD *v4; // rax
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  char v18; // [rsp+30h] [rbp-29h] BYREF
  __int64 v19; // [rsp+38h] [rbp-21h] BYREF
  std::_Ref_count_base *v20; // [rsp+40h] [rbp-19h]
  int v21; // [rsp+48h] [rbp-11h]
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v23[16]; // [rsp+70h] [rbp+17h] BYREF
  char *v24; // [rsp+80h] [rbp+27h]
  __int64 v25; // [rsp+88h] [rbp+2Fh]

  v21 = 0;
  if ( (unsigned int)_o__wcsicmp(L"dualtriggerpropertyfilter") )
  {
    if ( (unsigned int)_o__wcsicmp(L"fileinfofilter") )
    {
      if ( (unsigned int)_o__wcsicmp(L"registryfilter") )
      {
        if ( (unsigned int)_o__wcsicmp(L"servicestatusfilter") )
        {
          if ( (unsigned int)_o__wcsicmp(L"singletriggerpropertyfilter") )
          {
            if ( (unsigned int)_o__wcsicmp(L"telemetryprotocolfilter") )
            {
              *a1 = 0LL;
              a1[1] = 0LL;
              return a1;
            }
            if ( (unsigned int)hProvider > 4
              && (qword_1801CD860 & 0x1000000) != 0
              && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
            {
              TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, "TelemetryProtocolFilter");
              v18 = 1;
              v24 = &v18;
              v25 = 1LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017013A, v15, v16, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            v4 = std::make_shared<Microsoft::Diagnostics::CTelemetryProtocolFilter,>(&v19);
          }
          else
          {
            if ( (unsigned int)hProvider > 4
              && (qword_1801CD860 & 0x1000000) != 0
              && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
            {
              TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, "SinglePropertyFilter");
              v18 = 1;
              v24 = &v18;
              v25 = 1LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017013A, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            v4 = std::make_shared<Microsoft::Diagnostics::CSinglePropertyFilter,>(&v19);
          }
        }
        else
        {
          if ( (unsigned int)hProvider > 4
            && (qword_1801CD860 & 0x1000000) != 0
            && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
          {
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, "ServiceStatusFilter");
            v18 = 1;
            v24 = &v18;
            v25 = 1LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017013A, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          v4 = std::make_shared<Microsoft::Diagnostics::CServiceStatusFilter,>(&v19);
        }
      }
      else
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x1000000) != 0
          && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
        {
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, "RegistryKeyFilter");
          v18 = 1;
          v24 = &v18;
          v25 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017013A, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v4 = std::make_shared<Microsoft::Diagnostics::CRegistryKeyFilter,>(&v19);
      }
    }
    else if ( Microsoft::Diagnostics::COptionalApiHelper::IsPicRetrieveFileInfoPresent((Microsoft::Diagnostics::COptionalApiHelper *)&unk_1801CEE40) )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x1000000) != 0
        && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, "FileInfoFilter");
        v18 = 1;
        v24 = &v18;
        v25 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017013A, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v4 = std::make_shared<Microsoft::Diagnostics::CPicFileInfoFilter,>(&v19);
    }
    else
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x1000000) != 0
        && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, "FileInfoFilter");
        v18 = 1;
        v24 = &v18;
        v25 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017013A, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v4 = std::make_shared<Microsoft::Diagnostics::CFileInfoFilter,>(&v19);
    }
  }
  else
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x1000000) != 0
      && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, "DualPropertyFilter");
      v18 = 1;
      v24 = &v18;
      v25 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017013A, v2, v3, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v4 = std::make_shared<Microsoft::Diagnostics::CDualPropertyFilter,>(&v19);
  }
  *a1 = *v4;
  a1[1] = v4[1];
  *v4 = 0LL;
  v4[1] = 0LL;
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  return a1;
}
