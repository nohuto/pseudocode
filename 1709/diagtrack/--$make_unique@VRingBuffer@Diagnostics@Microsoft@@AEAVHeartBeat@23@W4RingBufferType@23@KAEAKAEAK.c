/*
 * XREFs of ??$make_unique@VRingBuffer@Diagnostics@Microsoft@@AEAVHeartBeat@23@W4RingBufferType@23@KAEAKAEAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@7@X@std@@YA?AV?$unique_ptr@VRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VRingBuffer@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@$$QEAW4RingBufferType@34@$$QEAKAEAK3AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@0@@Z @ 0x180037C94
 * Callers:
 *     ??0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x180037E44 (--0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18003F0C4 (--0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_st.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::RingBuffer,Microsoft::Diagnostics::HeartBeat &,enum Microsoft::Diagnostics::RingBufferType,unsigned long,unsigned long &,unsigned long &,std::wstring const &,std::vector<enum StorageBufferType> const &,void>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6,
        LPCWSTR lpFileName,
        __int64 a8)
{
  Microsoft::Diagnostics::RingBuffer *v10; // [rsp+60h] [rbp+8h]

  v10 = (Microsoft::Diagnostics::RingBuffer *)operator new(0x68uLL);
  *a1 = Microsoft::Diagnostics::RingBuffer::RingBuffer(v10, *a5, *a6, lpFileName, a8);
  return a1;
}
