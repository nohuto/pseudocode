/*
 * XREFs of ??0DefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKK@Z @ 0x180037D60
 * Callers:
 *     ??$make_unique@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKKKKX@std@@YA?AV?$unique_ptr@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK$$QEAK33@Z @ 0x180062640 (--$make_unique@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_.c)
 * Callees:
 *     ??$_Range_construct_or_tidy@PEBW4StorageBufferType@@@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXPEBW4StorageBufferType@@0Uforward_iterator_tag@1@@Z @ 0x180037AB4 (--$_Range_construct_or_tidy@PEBW4StorageBufferType@@@-$vector@W4StorageBufferType@@V-$allocator@.c)
 *     ??0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x180037E44 (--0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$char.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DefaultRingBufferEventStore::DefaultRingBufferEventStore(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        char a7)
{
  __int128 v12; // [rsp+48h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-10h]
  __int16 v14; // [rsp+88h] [rbp+20h] BYREF
  char v15; // [rsp+8Ah] [rbp+22h] BYREF

  v14 = 256;
  v12 = 0LL;
  v13 = 0LL;
  std::vector<enum StorageBufferType>::_Range_construct_or_tidy<enum StorageBufferType const *>(
    (void **)&v12,
    &v14,
    &v15);
  Microsoft::Diagnostics::RingBufferEventStore::RingBufferEventStore(a1, a2, a3, a4, a5, a6, a7, (__int64)&v12);
  std::vector<enum StorageBufferType>::_Tidy(&v12);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::DefaultRingBufferEventStore::`vftable';
  *(_DWORD *)(a1 + 360) = 64;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_DWORD *)(a1 + 376) = a4;
  *(_BYTE *)(a1 + 380) = 0;
  return a1;
}
