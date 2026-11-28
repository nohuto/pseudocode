/*
 * XREFs of ??$make_unique@VCRingBufferEventStore@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKAEBKAEBK@nstd@@YA?AV?$unique_ptr@VCRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCRingBufferEventStore@Diagnostics@Microsoft@@@std@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@AEBK11@Z @ 0x18008716C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x180096D20 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$0.c)
 * Callees:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x1800129EC (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CRingBufferEventStore,std::wstring &,unsigned long const &,unsigned long const &,unsigned long const &>(
        __int64 *a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 v6; // rdi
  void *v7; // rax
  int v9; // [rsp+20h] [rbp-28h]

  v6 = 0LL;
  v7 = operator new(0xD8uLL);
  if ( v7 )
  {
    v9 = 0x40000;
    v6 = Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore((__int64)v7, a2, *a3, 500, v9);
  }
  *a1 = v6;
  return a1;
}
