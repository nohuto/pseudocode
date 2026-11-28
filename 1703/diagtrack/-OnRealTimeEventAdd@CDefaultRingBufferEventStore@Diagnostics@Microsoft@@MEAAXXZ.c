/*
 * XREFs of ?OnRealTimeEventAdd@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x180070CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertDoubleToCacheStorageThreshold@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEBA?AW4XboxCacheStorageThresholds@23@N@Z @ 0x180070D8C (-ConvertDoubleToCacheStorageThreshold@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEBA-A.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CDefaultRingBufferEventStore::OnRealTimeEventAdd(
        Microsoft::Diagnostics::CDefaultRingBufferEventStore *this)
{
  ULONGLONG TickCount64; // rax
  _DWORD *v3; // rax
  int v4; // ecx
  __int64 v5; // rdx
  unsigned int v6; // edi
  int v7; // eax
  int Buffer; // [rsp+48h] [rbp-C0h] BYREF
  int Buffer_4; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+58h] [rbp-B0h]
  double Src; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v13; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+78h] [rbp-90h]
  void **v15; // [rsp+88h] [rbp-80h] BYREF
  int v16[66]; // [rsp+90h] [rbp-78h] BYREF
  int v17[28]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v14 = -2LL;
  TickCount64 = GetTickCount64();
  if ( *((_BYTE *)this + 380) || *((_QWORD *)this + 46) + 10000LL <= TickCount64 )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 4);
    v4 = v3[10];
    Buffer_4 = v4;
    while ( 1 )
    {
      v5 = (unsigned int)v3[16];
      if ( *v3 == (_DWORD)v5 )
        break;
      v3 = (_DWORD *)*((_QWORD *)this + v5 + 1);
      v4 += v3[10];
    }
    Buffer_4 = v4;
    Src = (double)v4 * 100.0 / (double)*((int *)this + 94);
    v6 = Microsoft::Diagnostics::CDefaultRingBufferEventStore::ConvertDoubleToCacheStorageThreshold();
    if ( v6 <= *((_DWORD *)this + 90) || v6 == 65 )
    {
      if ( v6 == 64 )
        *((_DWORD *)this + 90) = 64;
    }
    else
    {
      if ( v6 == 95 )
        Buffer = 2;
      else
        Buffer = v6 == 90;
      RtlPublishWnfStateData(WNF_XBOX_STORAGE_ERROR, 0LL, &Buffer, 4u, 0LL);
      *((_DWORD *)this + 90) = v6;
      *((_QWORD *)this + 46) = GetTickCount64();
      if ( v6 == 95 )
      {
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          (__int64)&v15,
          L"RingBufferEventStore_RealTimeBufferCriticallyFull_0",
          0x200000000000LL,
          0,
          2,
          0,
          0);
        v15 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
        v10 = (__int64)L"BytesUsed";
        v11 = 9LL;
        JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v10, 0xF6u, 4u, (char *)&Buffer_4);
        v10 = (__int64)L"EventStoreSize";
        v11 = 14LL;
        JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v10, 0xF6u, 4u, (char *)this + 376);
        v10 = (__int64)L"PercentFull";
        v11 = 11LL;
        JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v10, 0xF8u, 8u, (char *)&Src);
        v7 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
               (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v15,
               1);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x406,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
            (const char *)(unsigned int)v7);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v15);
      }
    }
  }
}
