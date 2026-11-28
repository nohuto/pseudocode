/*
 * XREFs of ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800D8C40
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800D9C58 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18007C2CC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18007C2F8 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800D8BE4 (-_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(PVOID pv)
{
  int started; // edi
  void *v3; // rax
  Windows::Internal::ComTaskPool::TaskData *v5; // rcx

  started = Windows::Internal::ComTaskPool::CThread::_StartThreadCommon((Windows::Internal::ComTaskPool::CThread *)pv);
  if ( started >= 0 )
  {
    v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v3 )
      v3 = (void *)Windows::Internal::ComTaskPool::TaskData::TaskData(
                     (__int64)v3,
                     *((_DWORD *)pv + 32),
                     *((_DWORD *)pv + 33),
                     *((_DWORD *)pv + 34),
                     *((_QWORD *)pv + 18));
    *((_QWORD *)pv + 8) = v3;
    if ( !v3 )
    {
      started = -2147024882;
LABEL_13:
      FreeLibrary(*((HMODULE *)pv + 9));
      *((_QWORD *)pv + 9) = 0LL;
      return (unsigned int)started;
    }
    started = 0;
    _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)pv + 8LL))(pv);
    if ( !TrySubmitThreadpoolCallback(
            (PTP_SIMPLE_CALLBACK)Windows::Internal::ComTaskPool::CThread::s_ThreadPoolCallback,
            pv,
            0LL) )
    {
      started = ResultFromKnownLastError();
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)pv + 16LL))(pv);
      if ( started < 0 )
      {
        v5 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)pv + 8);
        if ( v5 )
          Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v5);
        *((_QWORD *)pv + 8) = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
        goto LABEL_13;
      }
    }
  }
  return (unsigned int)started;
}
