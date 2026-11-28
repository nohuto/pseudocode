/*
 * XREFs of ??_GCRingBufferEventStore@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003774
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x180096D20 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$0.c)
 * Callees:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18001F48C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x180089D70 (--_M@YAXPEAX_KHP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CRingBufferEventStore *__fastcall Microsoft::Diagnostics::CRingBufferEventStore::`scalar deleting destructor'(
        Microsoft::Diagnostics::CRingBufferEventStore *this,
        __int64 a2)
{
  LOBYTE(a2) = 1;
  Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(this, a2);
  Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(this, 0LL);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 72));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  `eh vector destructor iterator'(
    this,
    8uLL,
    4,
    std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::~unique_ptr<Microsoft::Diagnostics::CRingBuffer>);
  operator delete(this);
  return this;
}
