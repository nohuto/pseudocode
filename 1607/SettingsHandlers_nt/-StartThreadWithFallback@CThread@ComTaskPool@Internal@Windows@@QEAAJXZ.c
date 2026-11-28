/*
 * XREFs of ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800C4064
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800C8308 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800BA144 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800BBA98 (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800C6320 (-_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(PVOID pv)
{
  signed int started; // edi
  __int64 v3; // rax
  Windows::Internal::ComTaskPool::TaskData *v4; // rcx

  started = Windows::Internal::ComTaskPool::CThread::_StartThreadCommon((Windows::Internal::ComTaskPool::CThread *)pv);
  if ( started >= 0 )
  {
    v3 = (__int64)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
      v3 = Windows::Internal::ComTaskPool::TaskData::TaskData(
             v3,
             *((_DWORD *)pv + 32),
             *((_DWORD *)pv + 33),
             *((_DWORD *)pv + 34),
             *((_QWORD *)pv + 18));
    *((_QWORD *)pv + 8) = v3;
    if ( !v3 )
    {
      started = -2147024882;
LABEL_11:
      FreeLibrary(*((HMODULE *)pv + 9));
      *((_QWORD *)pv + 9) = 0LL;
      return (unsigned int)started;
    }
    started = 0;
    _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)pv + 8LL))(pv);
    if ( !TrySubmitThreadpoolCallback(Windows::Internal::ComTaskPool::CThread::s_ThreadPoolCallback, pv, 0LL) )
    {
      started = ResultFromKnownLastError();
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)pv + 16LL))(pv);
      if ( started < 0 )
      {
        v4 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)pv + 8);
        if ( v4 )
          Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v4);
        *((_QWORD *)pv + 8) = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
        goto LABEL_11;
      }
    }
  }
  return (unsigned int)started;
}
