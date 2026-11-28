/*
 * XREFs of ?_Delete@?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180013790
 * Callers:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x1800129EC (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??1?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180013ED0 (--1-$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U-$default_delete@VCRingBuffer@Diagnostics@M.c)
 * Callees:
 *     ??1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013D74 (--1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::_Delete(Microsoft::Diagnostics::CRingBuffer **a1)
{
  Microsoft::Diagnostics::CRingBuffer *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::CRingBuffer::~CRingBuffer(*a1);
    operator delete(v1);
  }
}
