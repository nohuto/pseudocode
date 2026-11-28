/*
 * XREFs of ??$make_unique@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KAEBKAEBK@std@@YA?AV?$unique_ptr@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAKAEBK3@Z @ 0x1800B04A8
 * Callers:
 *     ?BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B07AC (-BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x18000DEF8 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string@GU-$ch.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CSevilleRingBufferEventStore,Microsoft::Diagnostics::CHeartBeat &,std::wstring &,unsigned long,unsigned long const &,unsigned long const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int v9; // [rsp+20h] [rbp-38h]
  int v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+30h] [rbp-28h]
  _QWORD *v12; // [rsp+60h] [rbp+8h]

  v11 = 0;
  v12 = operator new(0x120uLL);
  v10 = 0x40000;
  v9 = 500;
  Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore(v12, a2, a3, *a4, v9, v10, v11, -2LL);
  *v12 = &Microsoft::Diagnostics::CSevilleRingBufferEventStore::`vftable';
  *a1 = v12;
  return a1;
}
