/*
 * XREFs of ??0CDefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKK@Z @ 0x180070DD0
 * Callers:
 *     ??$make_unique@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKKKK@std@@YA?AV?$unique_ptr@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK$$QEAK33@Z @ 0x180070C04 (--$make_unique@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV-$basi.c)
 * Callees:
 *     ??0?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@QEAA@V?$initializer_list@W4StorageBufferType@@@1@AEBV?$allocator@W4StorageBufferType@@@1@@Z @ 0x18001F084 (--0-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@QEAA@V-$initializ.c)
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x1800208F0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string@GU-$ch.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CDefaultRingBufferEventStore::CDefaultRingBufferEventStore(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        char a7)
{
  _QWORD v12[2]; // [rsp+50h] [rbp-30h] BYREF
  void *v13[4]; // [rsp+60h] [rbp-20h] BYREF
  __int16 v14; // [rsp+B8h] [rbp+38h] BYREF
  char v15; // [rsp+BAh] [rbp+3Ah] BYREF

  v14 = 256;
  v12[0] = &v14;
  v12[1] = &v15;
  std::vector<enum StorageBufferType>::vector<enum StorageBufferType>((__int64 *)v13, (__int64)v12, a3);
  Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore(a1, a2, a3, a4, a5, a6, a7, (__int64)v13);
  if ( v13[0] )
    std::_Deallocate((char *)v13[0], (char *)v13[2] - (char *)v13[0], 1uLL);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CDefaultRingBufferEventStore::`vftable';
  *(_DWORD *)(a1 + 360) = 64;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_DWORD *)(a1 + 376) = a4;
  *(_BYTE *)(a1 + 380) = 0;
  return a1;
}
