/*
 * XREFs of ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800C8744
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800CC90C (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800BC3A0 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800BE40C (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800CAAE8 (-_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(PVOID pv)
{
  signed int started; // esi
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
