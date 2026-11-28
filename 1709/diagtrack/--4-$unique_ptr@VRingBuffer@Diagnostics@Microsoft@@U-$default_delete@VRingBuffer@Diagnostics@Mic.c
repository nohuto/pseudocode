/*
 * XREFs of ??4?$unique_ptr@VRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180038384
 * Callers:
 *     ??0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x180037E44 (--0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F900 (--1RingBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::RingBuffer **__fastcall std::unique_ptr<Microsoft::Diagnostics::RingBuffer>::operator=(
        Microsoft::Diagnostics::RingBuffer **a1,
        Microsoft::Diagnostics::RingBuffer **a2)
{
  Microsoft::Diagnostics::RingBuffer *v3; // rax
  Microsoft::Diagnostics::RingBuffer *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
    {
      Microsoft::Diagnostics::RingBuffer::~RingBuffer(v4);
      operator delete(v4);
    }
  }
  return a1;
}
