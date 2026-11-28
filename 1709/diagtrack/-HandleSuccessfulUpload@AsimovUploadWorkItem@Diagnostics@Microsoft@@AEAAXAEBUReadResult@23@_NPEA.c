/*
 * XREFs of ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180058AD4
 * Callers:
 *     ?UploadOneItem@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18005A58C (-UploadOneItem@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x18003D084 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180057E8C (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18005DB80 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z @ 0x180140920 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3,
        Microsoft::Diagnostics::HeartBeat ***a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  char v10; // al
  const GUID *v11; // r8
  const GUID *v12; // r9
  const GUID *v13; // r8
  const GUID *v14; // r9
  const GUID *v15; // r8
  const GUID *v16; // r9
  int v17; // eax
  UINT32 cData; // [rsp+20h] [rbp-58h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(this, a2, a4);
  *((_DWORD *)this + 239) = 0;
  *((_DWORD *)this + 238) = 0;
  if ( *(_BYTE *)this == 1 && !a3 )
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(
      *((Microsoft::Diagnostics::BandwidthMonitor **)xmmword_18026EAF8 + 185),
      *((_QWORD *)a2 + 9) - *((_QWORD *)a2 + 8));
  if ( a4 )
  {
    LOBYTE(v8) = *(_BYTE *)this;
    Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(a4, *((_QWORD *)a2 + 9) - *((_QWORD *)a2 + 8), v8);
  }
  v10 = *(_BYTE *)this;
  if ( *(_BYTE *)this )
  {
    if ( v10 == 1 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400001000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DEE32, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else
    {
      if ( v10 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          242LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v9);
        JUMPOUT(0x180058CD0LL);
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400001000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DEDFC, v15, v16, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400001000uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DEE6C, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v17 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%",
          (const WCHAR *)L"LastSuccessfulUploadTime",
          *(_QWORD *)&SystemTimeAsFileTime,
          cData);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      245LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v17);
}
