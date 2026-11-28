/*
 * XREFs of ??$make_unique@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKKKKX@std@@YA?AV?$unique_ptr@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK$$QEAK33@Z @ 0x180062640
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::catch$776 @ 0x180068F65 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--catch$776.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0DefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKK@Z @ 0x180037D60 (--0DefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::DefaultRingBufferEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long const &,unsigned long,unsigned long,unsigned long,void>(
        __int64 *a1,
        int a2,
        int a3,
        int *a4,
        int *a5,
        int *a6,
        _DWORD *a7)
{
  void *v12; // [rsp+60h] [rbp+8h]

  v12 = operator new(0x180uLL);
  *a1 = Microsoft::Diagnostics::DefaultRingBufferEventStore::DefaultRingBufferEventStore(
          (__int64)v12,
          a2,
          a3,
          *a4,
          *a5,
          *a6,
          *a7);
  return a1;
}
