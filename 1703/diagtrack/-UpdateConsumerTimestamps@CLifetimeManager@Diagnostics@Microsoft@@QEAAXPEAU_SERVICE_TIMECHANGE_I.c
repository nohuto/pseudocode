/*
 * XREFs of ?UpdateConsumerTimestamps@CLifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x1800E599C
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800771F0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18002982C (-GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x1800772B8 (-CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?SetRawTimestamp@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SAX_J@Z @ 0x1800D2F54 (-SetRawTimestamp@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SAX_J@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CLifetimeManager::UpdateConsumerTimestamps(
        Microsoft::Diagnostics::CLifetimeManager *this,
        struct _SERVICE_TIMECHANGE_INFO *a2)
{
  __int128 v4; // rax
  const GUID *v5; // r8
  const GUID *v6; // r9
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 QuadPart; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-B0h] BYREF
  double v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER liNewTime; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  __int64 Src; // [rsp+78h] [rbp-88h] BYREF
  LARGE_INTEGER v20; // [rsp+80h] [rbp-80h] BYREF
  __int64 v21; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER Frequency; // [rsp+90h] [rbp-70h] BYREF
  __int64 v23[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v24[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v25[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-38h] BYREF
  std::_Ref_count_base *v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  __int128 v29; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v30; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v31; // [rsp+100h] [rbp+0h] BYREF
  void **v32; // [rsp+110h] [rbp+10h] BYREF
  int v33[66]; // [rsp+118h] [rbp+18h] BYREF
  int v34[28]; // [rsp+220h] [rbp+120h] BYREF
  char v35[32]; // [rsp+290h] [rbp+190h] BYREF
  __int64 *v36; // [rsp+2B0h] [rbp+1B0h]
  __int64 v37; // [rsp+2B8h] [rbp+1B8h]
  LARGE_INTEGER *p_liNewTime; // [rsp+2C0h] [rbp+1C0h]
  __int64 v39; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v40; // [rsp+2D0h] [rbp+1D0h]
  __int64 v41; // [rsp+2D8h] [rbp+1D8h]
  char pData[32]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  if ( a2 )
  {
    v28 = -2LL;
    v4 = a2->liNewTime.QuadPart - a2->liOldTime.QuadPart;
    if ( (*((_QWORD *)&v4 + 1) ^ (unsigned __int64)v4) - *((_QWORD *)&v4 + 1) > 0x218711A000LL )
    {
      v14 = 0;
      Microsoft::Diagnostics::Utils::Registry::GetDword(
        HKEY_LOCAL_MACHINE,
        L"%DiagtrackRegistryRoot%",
        (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
        &v14);
      if ( v14 == 2 )
      {
        v15 = *((double *)this + 109);
        v13 = 0LL;
        Microsoft::Diagnostics::Utils::Time::CalculateBaseTimestampFromCurrentTime(v15, &v13);
        if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          QuadPart = a2->liOldTime.QuadPart;
          v16 = QuadPart;
          v36 = &v16;
          v37 = 8LL;
          liNewTime = a2->liNewTime;
          p_liNewTime = &liNewTime;
          v39 = 8LL;
          QuadPart = v13;
          v18 = v13;
          v40 = &v18;
          v41 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C92CD, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)v35);
        }
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          (__int64)&v32,
          L"LifetimeManager_ConsumerBaseTimestampChange_0",
          0x800000000000LL,
          1,
          0,
          0,
          0);
        v32 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
        QuadPart = a2->liOldTime.QuadPart;
        Src = QuadPart;
        v23[0] = (__int64)L"OldSystemTime";
        v23[1] = 13LL;
        JsonBuilder::AddValue((void **)v33, &v29, 0, (__int64)v34, (char **)v23, 0xFAu, 8u, (char *)&Src);
        v20 = a2->liNewTime;
        v24[0] = (__int64)L"NewSystemTime";
        v24[1] = 13LL;
        JsonBuilder::AddValue((void **)v33, &v30, 0, (__int64)v34, (char **)v24, 0xFAu, 8u, (char *)&v20);
        QuadPart = v13;
        v25[0] = (__int64)L"NewBaseTime";
        v25[1] = 11LL;
        JsonBuilder::AddValue((void **)v33, &v31, 0, (__int64)v34, (char **)v25, 0xFAu, 8u, (char *)&QuadPart);
        v9 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
               (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v32,
               1);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3E8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v9);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::SetRawTimestamp(v13);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4D8, 0LL, 0LL) )
        {
          Microsoft::Diagnostics::CTriggerListener::GetConsumer(xmmword_18024C4D8, &v26);
          v10 = v26;
          if ( v26 )
          {
            QueryPerformanceFrequency(&Frequency);
            v21 = 0LL;
            v11 = (*(__int64 (__fastcall **)(__int64, LARGE_INTEGER *, __int64 *, __int64 *))(*(_QWORD *)v10 + 64LL))(
                    v10,
                    &Frequency,
                    &v21,
                    &v13);
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x3F5,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                (const char *)(unsigned int)v11);
          }
          if ( v27 )
            std::_Ref_count_base::_Decref(v27);
        }
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v32);
      }
      else if ( (unsigned int)hProvider > 3 )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9333, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
