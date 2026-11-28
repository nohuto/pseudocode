/*
 * XREFs of ??$make_unique@VCRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAKKKKAEAV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@std@@YA?AV?$unique_ptr@VCRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAK$$QEAK33AEAV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@0@@Z @ 0x18016195C
 * Callers:
 *     ?BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180161C68 (-BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x1800208F0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string@GU-$ch.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CRingBufferEventStore,Microsoft::Diagnostics::CHeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<enum StorageBufferType> &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        int *a5,
        int *a6,
        _DWORD *a7,
        __int64 a8)
{
  void *v13; // [rsp+60h] [rbp+8h]

  v13 = operator new(0x168uLL);
  *a1 = Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore(
          (__int64)v13,
          a2,
          a3,
          *a4,
          *a5,
          *a6,
          *a7,
          a8);
  return a1;
}
