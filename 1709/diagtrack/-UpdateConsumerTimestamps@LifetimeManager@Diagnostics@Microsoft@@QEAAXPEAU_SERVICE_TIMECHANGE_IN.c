/*
 * XREFs of ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x180069F4C
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180033280 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x180064404 (-CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18006633C (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::LifetimeManager::UpdateConsumerTimestamps(
        Microsoft::Diagnostics::LifetimeManager *this,
        struct _SERVICE_TIMECHANGE_INFO *a2)
{
  __int128 v4; // rax
  const GUID *v5; // r8
  const GUID *v6; // r9
  const GUID *v7; // r9
  const GUID *v8; // r8
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  int cData; // [rsp+20h] [rbp-E0h]
  int pData; // [rsp+28h] [rbp-D8h]
  __int64 QuadPart; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-B0h] BYREF
  double v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER liNewTime; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h] BYREF
  LARGE_INTEGER v22; // [rsp+80h] [rbp-80h] BYREF
  __int64 v23; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER Frequency; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v25[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v26[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v27[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h] BYREF
  std::_Ref_count_base *v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  char v32; // [rsp+E0h] [rbp-20h] BYREF
  char v33; // [rsp+F0h] [rbp-10h] BYREF
  char v34; // [rsp+100h] [rbp+0h] BYREF
  char v35[8]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v36[504]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v37[16]; // [rsp+310h] [rbp+210h] BYREF
  char v38[32]; // [rsp+320h] [rbp+220h] BYREF
  __int64 *v39; // [rsp+340h] [rbp+240h]
  __int64 v40; // [rsp+348h] [rbp+248h]
  LARGE_INTEGER *p_liNewTime; // [rsp+350h] [rbp+250h]
  __int64 v42; // [rsp+358h] [rbp+258h]
  __int64 *v43; // [rsp+360h] [rbp+260h]
  __int64 v44; // [rsp+368h] [rbp+268h]
  char v45[32]; // [rsp+370h] [rbp+270h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+2B8h]

  if ( a2 )
  {
    v31 = -2LL;
    v4 = a2->liNewTime.QuadPart - a2->liOldTime.QuadPart;
    if ( (*((_QWORD *)&v4 + 1) ^ (unsigned __int64)v4) - *((_QWORD *)&v4 + 1) > 0x218711A000LL )
    {
      v16 = 0;
      Microsoft::Diagnostics::Utils::Registry::GetDword(
        HKEY_LOCAL_MACHINE,
        L"%DiagtrackRegistryRoot%",
        (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
        &v16);
      if ( v16 == 2 )
      {
        v17 = *((double *)this + 115);
        v15 = 0LL;
        Microsoft::Diagnostics::Utils::Time::CalculateBaseTimestampFromCurrentTime(v17, &v15);
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
        {
          QuadPart = a2->liOldTime.QuadPart;
          v18 = QuadPart;
          v39 = &v18;
          v40 = 8LL;
          liNewTime = a2->liNewTime;
          p_liNewTime = &liNewTime;
          v42 = 8LL;
          QuadPart = v15;
          v20 = v15;
          v43 = &v20;
          v44 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF51B, v8, v7, 5u, (EVENT_DATA_DESCRIPTOR *)v38);
        }
        LOBYTE(pData) = 0;
        LOBYTE(cData) = 0;
        LOBYTE(v7) = 1;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v35,
          L"LifetimeManager_ConsumerBaseTimestampChange_0",
          0x800000000000LL,
          v7,
          cData,
          pData);
        QuadPart = a2->liOldTime.QuadPart;
        v21 = QuadPart;
        v25[0] = L"OldSystemTime";
        v25[1] = 13LL;
        JsonBuilder::AddValue(
          (unsigned int)v36,
          (unsigned int)&v32,
          0,
          (unsigned int)v37,
          (__int64)v25,
          250,
          8,
          (__int64)&v21);
        v22 = a2->liNewTime;
        v26[0] = L"NewSystemTime";
        v26[1] = 13LL;
        JsonBuilder::AddValue(
          (unsigned int)v36,
          (unsigned int)&v33,
          0,
          (unsigned int)v37,
          (__int64)v26,
          250,
          8,
          (__int64)&v22);
        QuadPart = v15;
        *(_QWORD *)v27 = L"NewBaseTime";
        v28 = 11LL;
        JsonBuilder::AddValue(
          (unsigned int)v36,
          (unsigned int)&v34,
          0,
          (unsigned int)v37,
          (__int64)v27,
          250,
          8,
          (__int64)&QuadPart);
        v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
               (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v35,
               1);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1068LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v9);
        _InterlockedExchange64(&Microsoft::Diagnostics::AsimovSyntheticEvent::m_timestampBase, v15);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAA8, 0LL, 0LL) )
        {
          Microsoft::Diagnostics::TriggerListener::GetConsumer(xmmword_18026EAA8, &v29);
          v10 = v29;
          if ( v29 )
          {
            QueryPerformanceFrequency(&Frequency);
            v23 = 0LL;
            v11 = (*(__int64 (__fastcall **)(__int64, LARGE_INTEGER *, __int64 *, __int64 *))(*(_QWORD *)v10 + 48LL))(
                    v10,
                    &Frequency,
                    &v23,
                    &v15);
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1081LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                (const char *)(unsigned int)v11);
          }
          if ( v30 )
            std::_Ref_count_base::_Decref(v30);
        }
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v35);
      }
      else if ( hProvider > 3u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF581, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)v45);
      }
    }
  }
}
