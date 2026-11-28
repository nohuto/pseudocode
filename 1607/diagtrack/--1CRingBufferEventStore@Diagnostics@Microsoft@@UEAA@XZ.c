/*
 * XREFs of ??1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083F60
 * Callers:
 *     ??_ECDefaultRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180084060 (--_ECDefaultRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800840A0 (--_ECRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GCSevilleRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B0770 (--_GCSevilleRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18000D7F4 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::~CRingBufferEventStore(
        Microsoft::Diagnostics::CRingBufferEventStore *this)
{
  signed int i; // edi
  void *v3; // rdx

  *(_QWORD *)this = &Microsoft::Diagnostics::CRingBufferEventStore::`vftable';
  for ( i = 3; i >= 0; --i )
    Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers((__int64)this, i);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 128),
    v3);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40));
  `eh vector destructor iterator'(
    (char *)this + 8,
    8LL,
    4LL,
    (void (*)(void *))std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::~unique_ptr<Microsoft::Diagnostics::CRingBuffer>);
}
