/*
 * XREFs of ??$make_unique@VCRingBuffer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@W4RingBufferType@23@KAEAKAEAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@$$QEAW4RingBufferType@34@$$QEAKAEAK3AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18004E950
 * Callers:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x18000DEF8 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EA44 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
DWORD **__fastcall std::make_unique<Microsoft::Diagnostics::CRingBuffer,Microsoft::Diagnostics::CHeartBeat &,enum Microsoft::Diagnostics::RingBufferType,unsigned long,unsigned long &,unsigned long &,std::wstring const &>(
        DWORD **a1,
        Microsoft::Diagnostics::CHeartBeat *a2,
        DWORD *a3,
        DWORD *a4,
        unsigned int *a5,
        unsigned int *a6,
        const WCHAR *lpFileName)
{
  DWORD *v12; // [rsp+60h] [rbp+8h]

  v12 = (DWORD *)operator new(0xF0uLL);
  *a1 = Microsoft::Diagnostics::CRingBuffer::CRingBuffer(v12, a2, *a3, *a4, *a5, *a6, lpFileName);
  return a1;
}
