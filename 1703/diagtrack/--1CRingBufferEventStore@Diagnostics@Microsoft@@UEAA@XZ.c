/*
 * XREFs of ??1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D0B70
 * Callers:
 *     ??_ECDefaultRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D0C40 (--_ECDefaultRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D0C80 (--_ECRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GCSevilleRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180162F40 (--_GCSevilleRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18002017C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::~CRingBufferEventStore(
        Microsoft::Diagnostics::CRingBufferEventStore *this)
{
  signed int i; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9

  *(_QWORD *)this = &Microsoft::Diagnostics::CRingBufferEventStore::`vftable';
  for ( i = 3; i >= 0; --i )
    Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers((__int64)this, i);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 136),
    v3,
    v4,
    v5);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40));
  `eh vector destructor iterator'(
    (char *)this + 8,
    8LL,
    4LL,
    (void (*)(void *))std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::~unique_ptr<Microsoft::Diagnostics::CRingBuffer>);
}
