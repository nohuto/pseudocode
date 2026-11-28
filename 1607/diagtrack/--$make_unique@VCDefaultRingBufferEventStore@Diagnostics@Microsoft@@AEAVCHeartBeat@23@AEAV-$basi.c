/*
 * XREFs of ??$make_unique@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKAEBKAEBK@std@@YA?AV?$unique_ptr@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK22@Z @ 0x18004BDEC
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x180056545 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$0.c)
 * Callees:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x18000DEF8 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string@GU-$ch.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CDefaultRingBufferEventStore,Microsoft::Diagnostics::CHeartBeat &,std::wstring &,unsigned long const &,unsigned long const &,unsigned long const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  int v9; // [rsp+20h] [rbp-38h]
  int v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+30h] [rbp-28h]
  _DWORD *v12; // [rsp+60h] [rbp+8h]

  v11 = 0;
  v12 = operator new(0x128uLL);
  LODWORD(a4) = *a4;
  v10 = 0x40000;
  v9 = 500;
  Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore(v12, a2, a3, (int)a4, v9, v10, v11, -2LL);
  *(_QWORD *)v12 = &Microsoft::Diagnostics::CDefaultRingBufferEventStore::`vftable';
  v12[68] = 64;
  *((_QWORD *)v12 + 35) = 0LL;
  v12[72] = (_DWORD)a4;
  *((_BYTE *)v12 + 292) = 0;
  *a1 = v12;
  return a1;
}
