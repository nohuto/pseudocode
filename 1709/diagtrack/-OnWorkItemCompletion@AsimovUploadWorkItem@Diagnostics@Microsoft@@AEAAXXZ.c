/*
 * XREFs of ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180058E74
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ @ 0x180057F2C (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800580D4 (-FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005D8BC (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015EDC8 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016F7B0 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  char v5; // [rsp+28h] [rbp-E0h]
  char v6; // [rsp+30h] [rbp-D8h]
  int v7[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B8h]
  ULONGLONG v9; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+70h] [rbp-98h]
  _BYTE v12[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v13[504]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v14[16]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  v11 = -2LL;
  if ( !*(_BYTE *)this )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(this);
    Microsoft::Diagnostics::EventMonitorManager::LogMonitors(xmmword_18026EB68);
    Microsoft::Diagnostics::LatencyData::Fire(xmmword_18026EB18);
  }
  if ( *(_BYTE *)this == 1 )
    Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(*((Microsoft::Diagnostics::BandwidthMonitor **)xmmword_18026EAF8
                                                              + 185));
  v6 = 0;
  v5 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v12,
    L"AsimovUploadWorkItem_Completion_0",
    0x400000000000LL,
    0LL,
    v5,
    v6);
  LODWORD(v9) = *(char *)this;
  *(_QWORD *)v7 = L"WorkDefLatency";
  v8 = 14LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v7, 246, 4, (__int64)&v9);
  *(_QWORD *)v7 = L"WorkDefForce";
  v8 = 12LL;
  JsonBuilder::AddValue(
    (unsigned int)v13,
    (unsigned int)v10,
    0,
    (unsigned int)v14,
    (__int64)v7,
    249,
    1,
    (__int64)this + 1);
  v2 = (_QWORD *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v2 = (_QWORD *)*v2;
  *(_QWORD *)v7 = L"WorkDefForceTenant";
  v8 = 18LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *((_WORD *)v2 + v3) );
  JsonBuilder::AddValue(
    (unsigned int)v13,
    (unsigned int)v10,
    0,
    (unsigned int)v14,
    (__int64)v7,
    245,
    2 * v3,
    (__int64)v2);
  LODWORD(v9) = *((_DWORD *)this + 10);
  *(_QWORD *)v7 = L"Result";
  v8 = 6LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v7, 246, 4, (__int64)&v9);
  v9 = GetTickCount64() - *((_QWORD *)this + 120);
  *(_QWORD *)v7 = L"RuntimeMillis";
  v8 = 13LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v7, 246, 8, (__int64)&v9);
  *(_QWORD *)v7 = L"EventsAccepted";
  v8 = 14LL;
  JsonBuilder::AddValue(
    (unsigned int)v13,
    (unsigned int)v10,
    0,
    (unsigned int)v14,
    (__int64)v7,
    246,
    4,
    (__int64)this + 968);
  *(_QWORD *)v7 = L"EventsRejected";
  v8 = 14LL;
  JsonBuilder::AddValue(
    (unsigned int)v13,
    (unsigned int)v10,
    0,
    (unsigned int)v14,
    (__int64)v7,
    246,
    4,
    (__int64)this + 972);
  *(_QWORD *)v7 = L"SuccessfulUploads";
  v8 = 17LL;
  JsonBuilder::AddValue(
    (unsigned int)v13,
    (unsigned int)v10,
    0,
    (unsigned int)v14,
    (__int64)v7,
    246,
    4,
    (__int64)this + 976);
  *(_QWORD *)v7 = L"FailedUploads";
  v8 = 13LL;
  JsonBuilder::AddValue(
    (unsigned int)v13,
    (unsigned int)v10,
    0,
    (unsigned int)v14,
    (__int64)v7,
    246,
    4,
    (__int64)this + 980);
  *(_QWORD *)v7 = L"BytesUploaded";
  v8 = 13LL;
  JsonBuilder::AddValue(
    (unsigned int)v13,
    (unsigned int)v10,
    0,
    (unsigned int)v14,
    (__int64)v7,
    246,
    8,
    (__int64)this + 984);
  v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
         1);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      323LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
}
