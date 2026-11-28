/*
 * XREFs of ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800D276C
 * Callers:
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18002047C (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180020600 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x180020758 (-GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18002196C (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 *     ?ClearNormalEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0DE0 (-ClearNormalEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
        Microsoft::Diagnostics::CHeartBeat *this,
        unsigned int a2)
{
  __int64 v2; // rbx
  int v4; // eax
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  v2 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v5,
    (Microsoft::Diagnostics::CHeartBeat *)((char *)this + 40));
  ++*((_DWORD *)this + 56);
  *((_QWORD *)this + 29) += v2;
  if ( v6 )
  {
    v4 = _Mtx_unlock(v5);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
}
