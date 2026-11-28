/*
 * XREFs of ??$make_unique@VCRingBuffer@Diagnostics@Microsoft@@AEAW4TriggerPersistence@@AEAW4TriggerLatency@@AEAKAEAKAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@nstd@@YA?AV?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAW4TriggerPersistence@@AEAW4TriggerLatency@@AEAK22AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800136E8
 * Callers:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x1800129EC (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012C30 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV-$basi.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CRingBuffer **__fastcall nstd::make_unique<Microsoft::Diagnostics::CRingBuffer,enum TriggerPersistence &,enum TriggerLatency &,unsigned long &,unsigned long &,unsigned long &,std::wstring &>(
        Microsoft::Diagnostics::CRingBuffer **a1,
        char *a2,
        char *a3,
        int *a4,
        unsigned int *a5,
        unsigned int *a6,
        LPCWSTR lpFileName)
{
  Microsoft::Diagnostics::CRingBuffer *v11; // rdi
  Microsoft::Diagnostics::CRingBuffer *v12; // rax

  v11 = 0LL;
  v12 = (Microsoft::Diagnostics::CRingBuffer *)operator new(0xE0uLL);
  if ( v12 )
    v11 = Microsoft::Diagnostics::CRingBuffer::CRingBuffer(v12, *a2, *a3, *a4, *a5, *a6, lpFileName);
  *a1 = v11;
  return a1;
}
