/*
 * XREFs of ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_KKKAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBUResponse@AsimovHttpClient@23@AEAVHeartBeat@23@AEAK@Z @ 0x18005865C
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@AEAVHeartBeat@23@AEAK@Z @ 0x18005A200 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_NAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180044DB0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044DB0.c)
 *     ?ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800593E0 (-ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_.c)
 *     ?ParseVortexResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAK1@Z @ 0x1800595C4 (-ParseVortexResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_string@DU-$char_.c)
 *     ?ProcessShedHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180059A30 (-ProcessShedHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$unordered_map@V-$basic_.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x18005AE20 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180094E30 (-LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?IncreaseVortexResponseCodeFailure@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015D1C0 (-IncreaseVortexResponseCodeFailure@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?RecordUploadedAndDroppedEvents@HeartBeat@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x18015E3D8 (-RecordUploadedAndDroppedEvents@HeartBeat@Diagnostics@Microsoft@@QEAAXKKK@Z.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4EventMonitorCounter@@K@Z @ 0x18016F094 (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkSuccess(
        __int64 a1,
        struct _Mtx_internal_imp_t *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 ***a5,
        __int64 a6,
        Microsoft::Diagnostics::HeartBeat *a7,
        _DWORD *a8)
{
  __int64 v8; // r14
  const GUID *v10; // r8
  const GUID *v11; // r9
  unsigned int *v12; // r12
  _BYTE *v13; // rax
  __int64 v14; // rax
  Microsoft::Diagnostics::LatencyData *v15; // rdi
  signed __int64 v16; // rax
  double v17; // xmm6_8
  int v18; // eax
  unsigned int v19; // edx
  int v20; // eax
  char v21; // bl
  unsigned int v22; // r10d
  unsigned int v23; // r11d
  const GUID *v24; // r8
  const GUID *v25; // r9
  Microsoft::Diagnostics::EventMonitorManager *v26; // rsi
  __int64 **v27; // rdi
  __int64 *v28; // rbx
  __int64 *v29; // rax
  __int64 *i; // rax
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  unsigned int v34[2]; // [rsp+48h] [rbp-C0h] BYREF
  _Mtx_t v35; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-B0h]
  __int64 v37; // [rsp+60h] [rbp-A8h]
  __int64 v38; // [rsp+68h] [rbp-A0h] BYREF
  void *v39; // [rsp+70h] [rbp-98h] BYREF
  void *v40; // [rsp+80h] [rbp-88h]
  __int128 v41; // [rsp+88h] [rbp-80h]
  _BYTE v42[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v43[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v44[8]; // [rsp+E8h] [rbp-20h] BYREF
  char v45; // [rsp+F0h] [rbp-18h] BYREF
  char v46; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v47[32]; // [rsp+2F8h] [rbp+1F0h] BYREF
  _Mtx_t *v48; // [rsp+318h] [rbp+210h]
  _QWORD v49[3]; // [rsp+320h] [rbp+218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+390h] [rbp+288h]

  v37 = -2LL;
  v8 = a4;
  v34[0] = a3;
  v35 = a2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v48 = (_Mtx_t *)(a6 + 64);
    v49[0] = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DEB6D, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)v47);
  }
  v12 = (unsigned int *)(a6 + 64);
  v13 = (_BYTE *)std::_UIntegral_to_buff<unsigned short,unsigned int>((char *)v49 + 2, *(unsigned int *)(a6 + 64));
  std::wstring::wstring((__int64)v42, v13, (_BYTE *)v49 + 2);
  v14 = std::operator+<unsigned short>((__int64)v43, (__int64)L"UplSucc: ", v42);
  Microsoft::Diagnostics::BlackBox::LogTimerEvent(&xmmword_18026E8A8, v14);
  std::wstring::_Tidy_deallocate((__int64)v43);
  std::wstring::_Tidy_deallocate((__int64)v42);
  Microsoft::Diagnostics::AsimovUploadWorkItem::ParseResponseHeaders(&v38, a6);
  Microsoft::Diagnostics::AsimovUploadWorkItem::ProcessShedHeaders(&v38);
  v15 = xmmword_18026EB18;
  v16 = GetTickCount64() - (_QWORD)v35;
  v17 = (double)(int)v16;
  if ( v16 < 0 )
    v17 = v17 + 1.844674407370955e19;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v35,
    (Microsoft::Diagnostics::LatencyData *)((char *)v15 + 8));
  ++*((_QWORD *)v15 + 14);
  *((double *)v15 + 16) = v17 / 60000.0 + *((double *)v15 + 16);
  if ( (_BYTE)v36 )
  {
    v18 = _Mtx_unlock(v35);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
  v19 = *v12;
  if ( *v12 - 200 < 0x64 || v19 == 400 )
  {
    LODWORD(v35) = 0;
    Microsoft::Diagnostics::AsimovUploadWorkItem::ParseVortexResponse(a6 + 32, &v35, v34);
    *(_QWORD *)(a1 + 984) += v8;
    v22 = (unsigned int)v35;
    *(_DWORD *)(a1 + 968) += (_DWORD)v35;
    v23 = v34[0];
    *(_DWORD *)(a1 + 972) += v34[0];
    ++*(_DWORD *)(a1 + 976);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v48 = &v35;
      v49[0] = v25;
      v49[1] = v34;
      v49[2] = v25;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DEB04, v24, v25, (UINT32)v25, (EVENT_DATA_DESCRIPTOR *)v47);
      v22 = (unsigned int)v35;
      v23 = v34[0];
    }
    Microsoft::Diagnostics::HeartBeat::RecordUploadedAndDroppedEvents(a7, v22, v23, v8);
    if ( a5[1] && !v34[0] )
    {
      v26 = xmmword_18026EB68;
      v27 = *a5;
      v28 = **a5;
      while ( v28 != (__int64 *)v27 )
      {
        Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v26, v28 + 4, 3LL, *((unsigned int *)v28 + 16));
        if ( !*((_BYTE *)v28 + 25) )
        {
          v29 = (__int64 *)v28[2];
          if ( *((_BYTE *)v29 + 25) )
          {
            for ( i = (__int64 *)v28[1]; !*((_BYTE *)i + 25) && v28 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v28 = i;
            v28 = i;
          }
          else
          {
            do
            {
              v28 = v29;
              v29 = (__int64 *)*v29;
            }
            while ( !*((_BYTE *)v29 + 25) );
          }
        }
      }
    }
    v21 = 1;
  }
  else
  {
    Microsoft::Diagnostics::HeartBeat::IncreaseVortexResponseCodeFailure(a7, v19);
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v44,
      L"AsimovUploader_VortexErrorResponse_0",
      0x400000000000LL,
      0LL,
      cData,
      pData);
    v35 = (_Mtx_t)L"ErrorCode";
    v36 = 9LL;
    JsonBuilder::AddValue((unsigned int)&v45, (unsigned int)v42, 0, (unsigned int)&v46, (__int64)&v35, 246, 4, a6 + 64);
    v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v44,
            1);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        639LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        (const char *)(unsigned int)v20);
    *a8 = *(_DWORD *)(a6 + 68);
    v21 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v44);
  }
  if ( v40 )
  {
    std::_Deallocate((char *)v40, (__int64)(*((_QWORD *)&v41 + 1) - (_QWORD)v40) >> 3, 8uLL);
    v40 = 0LL;
    v41 = 0LL;
  }
  std::list<std::pair<std::wstring const,std::wstring>>::clear(&v39);
  std::_Deallocate((char *)v39, 1uLL, 0x50uLL);
  return v21;
}
