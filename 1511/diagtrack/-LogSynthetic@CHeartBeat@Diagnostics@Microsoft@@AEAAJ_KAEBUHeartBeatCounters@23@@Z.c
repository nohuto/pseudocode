/*
 * XREFs of ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x18007D524
 * Callers:
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007D33C (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18007DCB8 (-FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CHeartBeat::LogSynthetic(
        Microsoft::Diagnostics::CHeartBeat *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::HeartBeatCounters *a3)
{
  __int64 Src; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  char *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h]
  __int128 v13; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+68h] [rbp-A0h]
  void *v15; // [rsp+78h] [rbp-90h] BYREF
  int v16[30]; // [rsp+80h] [rbp-88h] BYREF
  int v17[12]; // [rsp+F8h] [rbp-10h] BYREF
  wchar_t pszDest[16]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v14 = -2LL;
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    (__int64)&v15,
    L"HeartBeat_5",
    0x800000000000LL,
    1,
    0,
    1,
    a2);
  Src = Microsoft::Diagnostics::Utils::FileTimeToPrecise8601(pszDest);
  if ( *(_QWORD *)(Src + 24) >= 8uLL )
    Src = *(_QWORD *)Src;
  v11 = (__int64)L"PreviousHeartBeatTime";
  v12 = 21LL;
  v5 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(Src + 2 * v6) );
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF7u, 2 * v6, (char *)Src);
  std::wstring::_Tidy((void **)pszDest, 1, 0LL);
  v11 = (__int64)L"EtwDroppedCount";
  v12 = 15LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 8);
  v11 = (__int64)L"ConsumerDroppedCount";
  v12 = 20LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 8u, (char *)a3 + 16);
  v11 = (__int64)L"DecodingDroppedCount";
  v12 = 20LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 60);
  v11 = (__int64)L"ThrottledDroppedCount";
  v12 = 21LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 64);
  v11 = (__int64)L"DbDroppedCount";
  v12 = 14LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 24);
  v11 = (__int64)L"EventSubStoreResetCounter";
  v12 = 25LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 32);
  v11 = (__int64)L"EventSubStoreResetSizeSum";
  v12 = 25LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 8u, (char *)a3 + 40);
  v11 = (__int64)L"CriticalOverflowEntersCounter";
  v12 = 29LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 48);
  v11 = (__int64)L"EnteringCriticalOverflowDroppedCounter";
  v12 = 38LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 52);
  v11 = (__int64)L"UploaderDroppedCount";
  v12 = 20LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 56);
  v11 = (__int64)L"InvalidHttpCodeCount";
  v12 = 20LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 68);
  v11 = (__int64)L"LastInvalidHttpCode";
  v12 = 19LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 72);
  v11 = (__int64)L"MaxInUseScenarioCounter";
  v12 = 23LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 76);
  v7 = (char *)a3 + 112;
  if ( *((_QWORD *)a3 + 17) >= 8uLL )
    v7 = *(char **)v7;
  v11 = (__int64)L"LastEventSizeOffender";
  v12 = 21LL;
  do
    ++v5;
  while ( *(_WORD *)&v7[2 * v5] );
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF7u, 2 * v5, v7);
  v11 = (__int64)L"SettingsHttpAttempts";
  v12 = 20LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 80);
  v11 = (__int64)L"SettingsHttpFailures";
  v12 = 20LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 84);
  v11 = (__int64)L"VortexHttpAttempts";
  v12 = 18LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 88);
  v11 = (__int64)L"EventsUploaded";
  v12 = 14LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 92);
  v11 = (__int64)L"DbCriticalDroppedCount";
  v12 = 22LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 28);
  v11 = (__int64)L"VortexHttpFailures4xx";
  v12 = 21LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 96);
  v11 = (__int64)L"VortexHttpFailures5xx";
  v12 = 21LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 100);
  v11 = (__int64)L"VortexFailuresTimeout";
  v12 = 21LL;
  JsonBuilder::AddValue((void **)v16, &v13, 0, (__int64)v17, (char **)&v11, 0xF8u, 4u, (char *)a3 + 104);
  v8 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
         (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v15,
         0);
  v9 = v8;
  if ( v8 >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xC7,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\heartbeat.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(&v15);
  return v9;
}
