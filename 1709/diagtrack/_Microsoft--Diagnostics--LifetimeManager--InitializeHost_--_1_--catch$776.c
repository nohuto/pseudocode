/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::catch$776 @ 0x180068F65
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180031760 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180032660 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$make_unique@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKKKKX@std@@YA?AV?$unique_ptr@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK$$QEAK33@Z @ 0x180062640 (--$make_unique@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z @ 0x180066564 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x18009ABF8 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::catch_776(wil *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 80) = v3;
  *(_QWORD *)(a2 + 1392) = 0LL;
  *(_QWORD *)(a2 + 1400) = 7LL;
  *(_WORD *)(a2 + 1376) = 0;
  std::wstring::operator=((char *)(a2 + 1376), (unsigned __int64 *)(a2 + 1184));
  Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(
    (Microsoft::Diagnostics::WERLoggerBase *)(a2 + 1376),
    v3);
  std::wstring::wstring((char *)(a2 + 1792), L"*.rbs");
  Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(a2 + 1184, a2 + 1792);
  std::wstring::~wstring((unsigned __int64 *)(a2 + 1792));
  *(_DWORD *)(a2 + 168) = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
                            0x100000,
                            0x200000u,
                            L"MaxBytesPerBuffer");
  *(_DWORD *)(a2 + 136) = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
                            500,
                            0x1F4u,
                            L"MaxEventsPerCriticalBuffer");
  *(_DWORD *)(a2 + 140) = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
                            1000,
                            0x3E8u,
                            L"MaxEventsPerNormalBuffer");
  v4 = *(_QWORD *)(a2 + 160);
  v5 = std::make_unique<Microsoft::Diagnostics::DefaultRingBufferEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long const &,unsigned long,unsigned long,unsigned long,void>(
         (__int64 *)(a2 + 224),
         *(_QWORD *)(v4 + 720),
         (int)a2 + 1184,
         (int *)(a2 + 100),
         (int *)(a2 + 140),
         (int *)(a2 + 136),
         (_DWORD *)(a2 + 168));
  v6 = *v5;
  *v5 = 0LL;
  _InterlockedExchange64((volatile __int64 *)(v4 + 656), v6);
  v7 = *(void (__fastcall ****)(_QWORD, __int64))(a2 + 224);
  if ( v7 )
    (**v7)(v7, 1LL);
  std::wstring::_Tidy_deallocate(a2 + 1376);
  return &loc_1800683C7;
}
