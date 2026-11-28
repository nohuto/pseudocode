/*
 * XREFs of _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x180056545
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800405D8 (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ??$make_unique@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKAEBKAEBK@std@@YA?AV?$unique_ptr@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK22@Z @ 0x18004BDEC (--$make_unique@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV-$basi.c)
 *     ??1?$unique_ptr@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800500F4 (--1-$unique_ptr@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@U-$default_delete@VCDefault.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800A9850 (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch_0(wil *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 64) = v3;
  *(_QWORD *)(a2 + 960) = 7LL;
  *(_QWORD *)(a2 + 952) = 0LL;
  *(_WORD *)(a2 + 936) = 0;
  std::wstring::operator=(a2 + 936, a2 + 776);
  Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport(
    (Microsoft::Diagnostics::CWERLoggerBase *)(a2 + 936),
    v3);
  std::wstring::wstring((char *)(a2 + 1032), (char *)L"*.rbs");
  Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern((_QWORD *)(a2 + 776), a2 + 1032);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
    (Microsoft::Diagnostics::CWideStringStream *)(a2 + 1032),
    v4);
  v5 = *(_QWORD *)(a2 + 112);
  v6 = std::make_unique<Microsoft::Diagnostics::CDefaultRingBufferEventStore,Microsoft::Diagnostics::CHeartBeat &,std::wstring &,unsigned long const &,unsigned long const &,unsigned long const &>(
         (_QWORD *)(a2 + 216),
         *(_QWORD *)(v5 + 680),
         a2 + 776,
         (_DWORD *)(a2 + 92));
  v7 = *v6;
  *v6 = 0LL;
  _InterlockedExchange64((volatile __int64 *)(v5 + 616), v7);
  std::unique_ptr<Microsoft::Diagnostics::CDefaultRingBufferEventStore>::~unique_ptr<Microsoft::Diagnostics::CDefaultRingBufferEventStore>((__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 216));
  std::wstring::_Tidy((_QWORD *)(a2 + 936), 1, 0LL);
  return &loc_180018A66;
}
