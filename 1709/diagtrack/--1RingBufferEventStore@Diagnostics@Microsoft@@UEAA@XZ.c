/*
 * XREFs of ??1RingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800382BC
 * Callers:
 *     ??_GDefaultRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800383D0 (--_GDefaultRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180038410 (--_GRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GSevilleRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180141360 (--_GSevilleRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038EB8 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::RingBufferEventStore::~RingBufferEventStore(
        Microsoft::Diagnostics::RingBufferEventStore *this)
{
  int i; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9

  *(_QWORD *)this = &Microsoft::Diagnostics::RingBufferEventStore::`vftable';
  for ( i = 3; i >= 0; --i )
    Microsoft::Diagnostics::RingBufferEventStore::FlushPreCompressBuffers(this, (unsigned int)i);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::RingBufferEventStore *)((char *)this + 136),
    v3,
    v4,
    v5);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::RingBufferEventStore *)((char *)this + 40));
  `eh vector destructor iterator'(
    (char *)this + 8,
    8LL,
    4LL,
    (void (*)(void *))std::unique_ptr<Microsoft::Diagnostics::RingBuffer>::~unique_ptr<Microsoft::Diagnostics::RingBuffer>);
}
