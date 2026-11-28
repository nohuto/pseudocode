/*
 * XREFs of ??$make_unique@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKKKK@std@@YA?AV?$unique_ptr@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK$$QEAK33@Z @ 0x180070C04
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeHost_::_1_::catch$646 @ 0x180089BC0 (_Microsoft--Diagnostics--CLifetimeManager--InitializeHost_--_1_--catch$646.c)
 * Callees:
 *     ??0CDefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKK@Z @ 0x180070DD0 (--0CDefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CDefaultRingBufferEventStore,Microsoft::Diagnostics::CHeartBeat &,std::wstring &,unsigned long const &,unsigned long,unsigned long,unsigned long>(
        _QWORD *a1,
        int a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  unsigned int v12; // [rsp+60h] [rbp+8h]

  v12 = (unsigned int)operator new(0x180uLL);
  *a1 = Microsoft::Diagnostics::CDefaultRingBufferEventStore::CDefaultRingBufferEventStore(
          v12,
          a2,
          a3,
          *a4,
          *a5,
          *a6,
          *a7);
  return a1;
}
