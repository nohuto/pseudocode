/*
 * XREFs of ??R?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCRingBuffer@Diagnostics@Microsoft@@@Z @ 0x18008402C
 * Callers:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x18000DEF8 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string@GU-$ch.c)
 *     ??1?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004EE90 (--1-$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U-$default_delete@VCRingBuffer@Diagnostics@M.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084754 (--1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::CRingBuffer>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::CRingBuffer *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::CRingBuffer::~CRingBuffer(a2);
    operator delete(a2);
  }
}
