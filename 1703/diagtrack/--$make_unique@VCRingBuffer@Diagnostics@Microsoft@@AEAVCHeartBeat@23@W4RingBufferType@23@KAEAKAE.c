/*
 * XREFs of ??$make_unique@VCRingBuffer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@W4RingBufferType@23@KAEAKAEAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@7@@std@@YA?AV?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@$$QEAW4RingBufferType@34@$$QEAKAEAK3AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@0@@Z @ 0x180075DDC
 * Callers:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x1800208F0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18002196C (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
DWORD **__fastcall std::make_unique<Microsoft::Diagnostics::CRingBuffer,Microsoft::Diagnostics::CHeartBeat &,enum Microsoft::Diagnostics::RingBufferType,unsigned long,unsigned long &,unsigned long &,std::wstring const &,std::vector<enum StorageBufferType> const &>(
        DWORD **a1,
        Microsoft::Diagnostics::CHeartBeat *a2,
        DWORD *a3,
        DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        const WCHAR *lpFileName,
        __int64 a8)
{
  DWORD *v13; // [rsp+60h] [rbp+8h]

  v13 = (DWORD *)operator new(0x68uLL);
  *a1 = Microsoft::Diagnostics::CRingBuffer::CRingBuffer(v13, a2, *a3, *a4, *a5, *a6, lpFileName, a8);
  return a1;
}
