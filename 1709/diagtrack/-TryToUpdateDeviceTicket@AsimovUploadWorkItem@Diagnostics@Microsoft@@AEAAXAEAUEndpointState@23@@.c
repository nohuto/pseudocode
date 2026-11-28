/*
 * XREFs of ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointState@23@@Z @ 0x180059F54
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@AEAVHeartBeat@23@AEAK@Z @ 0x18005A200 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_NAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009DD4C (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointState *a2)
{
  const GUID **v3; // rbx
  const GUID *v4; // r9
  int *v5; // rdi
  const GUID *v6; // r8
  _QWORD *v7; // rbx
  int Ticket; // eax
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-A8h] BYREF
  char v18; // [rsp+70h] [rbp-98h] BYREF
  char v19[8]; // [rsp+88h] [rbp-80h] BYREF
  char v20; // [rsp+90h] [rbp-78h] BYREF
  char v21; // [rsp+288h] [rbp+180h] BYREF
  _BYTE v22[32]; // [rsp+298h] [rbp+190h] BYREF
  const GUID **v23; // [rsp+2B8h] [rbp+1B0h]
  __int64 v24; // [rsp+2C0h] [rbp+1B8h]
  char *v25; // [rsp+2C8h] [rbp+1C0h]
  __int64 v26; // [rsp+2D0h] [rbp+1C8h]
  _QWORD *v27; // [rsp+2D8h] [rbp+1D0h]
  __int64 v28; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 *v29; // [rsp+2E8h] [rbp+1E0h]
  __int64 v30; // [rsp+2F0h] [rbp+1E8h]
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  v17[1] = -2LL;
  v3 = (const GUID **)((char *)a2 + 1192);
  v16 = *((_QWORD *)a2 + 149) + 50000000LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = (const GUID *)SystemTimeAsFileTime;
  v17[0] = SystemTimeAsFileTime;
  if ( !*v3 || (v5 = (int *)((char *)a2 + 1184), *((int *)a2 + 296) < 0) || *(_QWORD *)&SystemTimeAsFileTime > v16 )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1100uLL) )
    {
      v23 = v3;
      v24 = 8LL;
      v25 = (char *)a2 + 1184;
      v26 = 4LL;
      v27 = v17;
      v28 = 8LL;
      v29 = &v16;
      v30 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DEC39, v6, v4, 6u, (EVENT_DATA_DESCRIPTOR *)v22);
      v4 = (const GUID *)v17[0];
    }
    *v3 = v4;
    v7 = (_QWORD *)((char *)a2 + 1152);
    Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((char *)a2 + 1072, (char *)a2 + 1152);
    v5 = (int *)((char *)a2 + 1184);
    *((_DWORD *)a2 + 296) = Ticket;
    if ( Ticket < 0 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1100uLL) )
      {
        v23 = (const GUID **)((char *)a2 + 1184);
        v24 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DEBF2, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)v22);
      }
      *((_QWORD *)a2 + 146) = 0LL;
      if ( *((_QWORD *)a2 + 147) >= 8uLL )
        v7 = (_QWORD *)*v7;
      *(_WORD *)v7 = 0;
    }
  }
  if ( *v5 < 0 )
  {
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v19,
      L"AsimovUploader_QueryMsaDeviceTicketFailed_0",
      0x400000000000LL,
      0LL,
      cData,
      pData);
    SystemTimeAsFileTime = (_FILETIME)L"ErrorCode";
    v15 = 9LL;
    JsonBuilder::AddValue(
      (unsigned int)&v20,
      (unsigned int)&v18,
      0,
      (unsigned int)&v21,
      (__int64)&SystemTimeAsFileTime,
      247,
      4,
      (__int64)v5);
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
            1);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        506LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        (const char *)(unsigned int)v11);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
  }
}
