/*
 * XREFs of ?OnRealTimeEventAdd@DefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800399B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CanReportToXbox@DefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAA_NW4XboxCacheStorageThresholds@23@AEAUWNF_STORAGE_ERROR_DATA@@@Z @ 0x180038890 (-CanReportToXbox@DefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAA_NW4XboxCacheStorageThre.c)
 *     ?ConvertDoubleToCacheStorageThreshold@DefaultRingBufferEventStore@Diagnostics@Microsoft@@AEBA?AW4XboxCacheStorageThresholds@23@N@Z @ 0x180038A58 (-ConvertDoubleToCacheStorageThreshold@DefaultRingBufferEventStore@Diagnostics@Microsoft@@AEBA-AW.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DefaultRingBufferEventStore::OnRealTimeEventAdd(
        Microsoft::Diagnostics::DefaultRingBufferEventStore *this)
{
  ULONGLONG TickCount64; // rax
  _DWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // edi
  int v7; // eax
  int v8; // [rsp+28h] [rbp-E0h]
  __int64 v9; // [rsp+48h] [rbp-C0h] BYREF
  int v10[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+58h] [rbp-B0h]
  __int64 Buffer; // [rsp+60h] [rbp-A8h] BYREF
  double v13; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v15; // [rsp+80h] [rbp-88h]
  _BYTE v16[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v17[504]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v18[16]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v15 = -2LL;
  TickCount64 = GetTickCount64();
  if ( *((_BYTE *)this + 380) || *((_QWORD *)this + 46) + 10000LL <= TickCount64 )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 4);
    v4 = (unsigned int)v3[10];
    LODWORD(v9) = v3[10];
    while ( 1 )
    {
      v5 = (unsigned int)v3[16];
      if ( *v3 == (_DWORD)v5 )
        break;
      v3 = (_DWORD *)*((_QWORD *)this + v5 + 1);
      v4 = (unsigned int)(v3[10] + v4);
    }
    LODWORD(v9) = v4;
    v13 = (double)(int)v4 * 100.0 / (double)*((int *)this + 94);
    v6 = Microsoft::Diagnostics::DefaultRingBufferEventStore::ConvertDoubleToCacheStorageThreshold(v4, v13);
    if ( Microsoft::Diagnostics::DefaultRingBufferEventStore::CanReportToXbox((__int64)this, v6, &Buffer) )
    {
      RtlPublishWnfStateData(WNF_XBOX_STORAGE_ERROR, 0LL, &Buffer, 4u, 0LL);
      *((_DWORD *)this + 90) = v6;
      *((_QWORD *)this + 46) = GetTickCount64();
      if ( v6 == 95 )
      {
        LOBYTE(v8) = 2;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v16,
          L"RingBufferEventStore_RealTimeBufferCriticallyFull_0",
          0x200000000000LL,
          0LL,
          v8,
          0);
        *(_QWORD *)v10 = L"BytesUsed";
        v11 = 9LL;
        JsonBuilder::AddValue(
          (unsigned int)v17,
          (unsigned int)v14,
          0,
          (unsigned int)v18,
          (__int64)v10,
          246,
          4,
          (__int64)&v9);
        *(_QWORD *)v10 = L"EventStoreSize";
        v11 = 14LL;
        JsonBuilder::AddValue(
          (unsigned int)v17,
          (unsigned int)v14,
          0,
          (unsigned int)v18,
          (__int64)v10,
          246,
          4,
          (__int64)this + 376);
        *(_QWORD *)v10 = L"PercentFull";
        v11 = 11LL;
        JsonBuilder::AddValue(
          (unsigned int)v17,
          (unsigned int)v14,
          0,
          (unsigned int)v18,
          (__int64)v10,
          248,
          8,
          (__int64)&v13);
        v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
               (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v16,
               1);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1014LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
            (const char *)(unsigned int)v7);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v16);
      }
    }
    else if ( v6 == 64 )
    {
      *((_DWORD *)this + 90) = 64;
    }
  }
}
