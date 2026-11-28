/*
 * XREFs of ??$make_unique@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAKKKKAEAV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@std@@YA?AV?$unique_ptr@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAK$$QEAK33AEAV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@0@@Z @ 0x180162BD8
 * Callers:
 *     ?BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180162FB4 (-BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x1800208F0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string@GU-$ch.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CSevilleRingBufferEventStore,Microsoft::Diagnostics::CHeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<enum StorageBufferType> &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        int *a5,
        int *a6,
        _DWORD *a7,
        __int64 a8)
{
  _QWORD *v13; // [rsp+70h] [rbp+8h]

  v13 = operator new(0x178uLL);
  Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore((__int64)v13, a2, a3, *a4, *a5, *a6, *a7, a8);
  *v13 = &Microsoft::Diagnostics::CSevilleRingBufferEventStore::`vftable';
  *a1 = v13;
  return a1;
}
