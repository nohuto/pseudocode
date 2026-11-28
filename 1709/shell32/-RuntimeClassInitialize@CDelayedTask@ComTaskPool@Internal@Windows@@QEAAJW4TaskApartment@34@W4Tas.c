/*
 * XREFs of ?RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4TaskOptions@34@KKPEAUIComPoolTask@34@@Z @ 0x1800118E0
 * Callers:
 *     ??$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEAW4TaskOptions@34@AEAKAEAKAEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTask@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@56@AEAW4TaskOptions@56@AEAK3AEAPEAUIComPoolTask@56@@Z @ 0x180011658 (--$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEA.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180011DBC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180090A00 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CDelayedTask::RuntimeClassInitialize(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        DWORD DueTime,
        __int64 a6)
{
  void *v10; // rax
  __int64 v11; // rcx
  signed int Error; // ebx

  v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v10 )
    v11 = Windows::Internal::ComTaskPool::TaskData::TaskData(v10, a2, a3, a4, a6);
  else
    v11 = 0LL;
  *(_QWORD *)(a1 + 24) = v11;
  Error = v11 == 0 ? 0x8007000E : 0;
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(a1 + 32, a1);
    if ( CreateTimerQueueTimer(
           (PHANDLE)(a1 + 16),
           0LL,
           (WAITORTIMERCALLBACK)Windows::Internal::ComTaskPool::CDelayedTask::s_TPWake,
           (PVOID)a1,
           DueTime,
           0,
           8u) )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1 + 32);
    }
  }
  return (unsigned int)Error;
}
