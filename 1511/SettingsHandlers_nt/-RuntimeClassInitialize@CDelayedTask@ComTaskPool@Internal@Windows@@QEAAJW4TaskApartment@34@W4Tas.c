/*
 * XREFs of ?RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4TaskOptions@34@KKPEAUIComPoolTask@34@@Z @ 0x1800C5C90
 * Callers:
 *     ??$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEAW4TaskOptions@34@AEAKAEAKAEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTask@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@56@AEAW4TaskOptions@56@AEAK3AEAPEAUIComPoolTask@56@@Z @ 0x1800BA5E0 (--$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180009990 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18001A7A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x180040470 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800BC3A0 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CDelayedTask::RuntimeClassInitialize(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        DWORD DueTime,
        __int64 a6)
{
  __int64 v10; // rax
  signed int v11; // ebx
  __int64 *v12; // rdi
  BOOL TimerQueueTimer; // eax

  v10 = (__int64)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v10 = Windows::Internal::ComTaskPool::TaskData::TaskData(v10, a2, a3, a4, a6);
  *(_QWORD *)(a1 + 24) = v10;
  if ( v10 )
  {
    v12 = (__int64 *)(a1 + 32);
    Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)(a1 + 32), a1);
    TimerQueueTimer = CreateTimerQueueTimer(
                        (PHANDLE)(a1 + 16),
                        0LL,
                        Windows::Internal::ComTaskPool::CDelayedTask::s_TPWake,
                        (PVOID)a1,
                        DueTime,
                        0,
                        8u);
    v11 = ResultFromWin32Bool(TimerQueueTimer);
    if ( v11 < 0 )
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
