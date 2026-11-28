/*
 * XREFs of ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800E6B50
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800E8050 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800CC10C (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800CC138 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800E6AF4 (-_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(PVOID pv)
{
  int started; // esi
  void *v3; // rax
  Windows::Internal::ComTaskPool::TaskData *v5; // rcx

  started = Windows::Internal::ComTaskPool::CThread::_StartThreadCommon((Windows::Internal::ComTaskPool::CThread *)pv);
  if ( started >= 0 )
  {
    v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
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
