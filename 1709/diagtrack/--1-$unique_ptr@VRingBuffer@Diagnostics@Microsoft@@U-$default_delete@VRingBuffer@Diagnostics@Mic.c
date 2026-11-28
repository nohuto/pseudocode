/*
 * XREFs of ??1?$unique_ptr@VRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800381E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F900 (--1RingBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::RingBuffer>::~unique_ptr<Microsoft::Diagnostics::RingBuffer>(
        Microsoft::Diagnostics::RingBuffer **a1)
{
  Microsoft::Diagnostics::RingBuffer *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::RingBuffer::~RingBuffer(*a1);
    operator delete(v1);
  }
}
