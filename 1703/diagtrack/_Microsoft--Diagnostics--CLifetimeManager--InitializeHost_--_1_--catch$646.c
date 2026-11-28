/*
 * XREFs of _Microsoft::Diagnostics::CLifetimeManager::InitializeHost_::_1_::catch$646 @ 0x180089BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKKKK@std@@YA?AV?$unique_ptr@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK$$QEAK33@Z @ 0x180070C04 (--$make_unique@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV-$basi.c)
 *     ?GetOneSettingsBoundedEventConfig@CAsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z @ 0x180076710 (-GetOneSettingsBoundedEventConfig@CAsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180076B24 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800F464C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CLifetimeManager::InitializeHost_::_1_::catch_646(wil *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 76) = v3;
  *(_QWORD *)(a2 + 1280) = 0LL;
  *(_QWORD *)(a2 + 1288) = 7LL;
  *(_WORD *)(a2 + 1264) = 0;
  std::wstring::operator=((void **)(a2 + 1264), (void **)(a2 + 1168));
  Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport(
    (Microsoft::Diagnostics::CWERLoggerBase *)(a2 + 1264),
    v3);
  std::wstring::wstring((const void **)(a2 + 1904), L"*.rbs");
  Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((const void **)(a2 + 1168), (void *)(a2 + 1904));
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(a2 + 1904);
  *(_DWORD *)(a2 + 116) = Microsoft::Diagnostics::CAsimovEventBuffer::GetOneSettingsBoundedEventConfig(
                            0x100000,
                            0x200000u,
                            L"MaxBytesPerBuffer");
  *(_DWORD *)(a2 + 120) = Microsoft::Diagnostics::CAsimovEventBuffer::GetOneSettingsBoundedEventConfig(
                            500,
                            0x1F4u,
                            L"MaxEventsPerCriticalBuffer");
  *(_DWORD *)(a2 + 124) = Microsoft::Diagnostics::CAsimovEventBuffer::GetOneSettingsBoundedEventConfig(
                            1000,
                            0x3E8u,
                            L"MaxEventsPerNormalBuffer");
  v4 = *(_QWORD *)(a2 + 152);
  v5 = std::make_unique<Microsoft::Diagnostics::CDefaultRingBufferEventStore,Microsoft::Diagnostics::CHeartBeat &,std::wstring &,unsigned long const &,unsigned long,unsigned long,unsigned long>(
         (_QWORD *)(a2 + 264),
         *(_QWORD *)(v4 + 680),
         (int)a2 + 1168,
         (_DWORD *)(a2 + 92),
         (_DWORD *)(a2 + 124),
         (_DWORD *)(a2 + 120),
         (_DWORD *)(a2 + 116));
  v6 = *v5;
  *v5 = 0LL;
  _InterlockedExchange64((volatile __int64 *)(v4 + 616), v6);
  v7 = *(void (__fastcall ****)(_QWORD, __int64))(a2 + 264);
  if ( v7 )
    (**v7)(v7, 1LL);
  std::wstring::_Tidy_deallocate_only(a2 + 1264);
  return &loc_18000AD13;
}
