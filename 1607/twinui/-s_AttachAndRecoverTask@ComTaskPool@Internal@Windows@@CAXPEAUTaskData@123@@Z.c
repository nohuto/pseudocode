/*
 * XREFs of ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x1800C0B68
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180094C40 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?s_TPWake@CDelayedTask@ComTaskPool@Internal@Windows@@CAXPEAXE@Z @ 0x1800C07E0 (-s_TPWake@CDelayedTask@ComTaskPool@Internal@Windows@@CAXPEAXE@Z.c)
 *     ?s_CheckForDeadlockTimerCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18027D150 (-s_CheckForDeadlockTimerCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18007FDC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1800C0C8C (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(
        struct Windows::Internal::ComTaskPool::TaskData *a1)
{
  __int64 v1; // r15
  unsigned int v3; // r12d
  unsigned int v4; // r14d
  struct Windows::Internal::ComTaskPool::CThread *v5; // rbx
  unsigned int v6; // r13d
  HANDLE Event; // rax
  int v8; // eax
  int Error; // esi
  char *v10; // rcx
  void (*v11)(void); // rax
  __int128 v12; // [rsp+40h] [rbp-10h] BYREF
  DWORD dwindex; // [rsp+90h] [rbp+40h] BYREF
  HANDLE hHandle; // [rsp+98h] [rbp+48h] BYREF
  struct Windows::Internal::ComTaskPool::CThread *v15; // [rsp+A0h] [rbp+50h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v3 = *((_DWORD *)a1 + 2);
  v4 = *((_DWORD *)a1 + 1);
  v5 = 0LL;
  v6 = *(_DWORD *)a1;
  hHandle = 0LL;
  v15 = 0LL;
  v12 = 0LL;
  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  if ( (v4 & 0x60) != 0 )
  {
    Event = Windows::Internal::ComTaskPool::s_hEventCache;
    if ( Windows::Internal::ComTaskPool::s_hEventCache )
    {
      Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
      hHandle = Event;
      goto LABEL_3;
    }
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    hHandle = Event;
    if ( Event )
      goto LABEL_3;
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_4;
  }
  Event = hHandle;
LABEL_3:
  v8 = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock((__int64)Event, v6, v4, v3, v1, &v12, &v15);
  v5 = v15;
  Error = v8;
LABEL_4:
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::TaskList *)&v12);
  if ( Error >= 0 && v5 )
  {
    Error = 0;
    if ( WaitForSingleObject(*((HANDLE *)v5 + 7), 0xFFFFFFFF) == -1 )
      Error = ResultFromKnownLastError();
    if ( (*((_BYTE *)v5 + 132) & 2) == 0 )
    {
      CloseHandle(*((HANDLE *)v5 + 7));
      *((_QWORD *)v5 + 7) = 0LL;
    }
    if ( Error >= 0 )
      Error = *((_DWORD *)v5 + 12);
  }
  if ( hHandle )
  {
    if ( Error >= 0 )
    {
      if ( (v4 & 0x40) != 0 )
      {
        while ( CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hHandle, &dwindex) < 0 && WaitForSingleObject(hHandle, 0) )
          Sleep(1u);
      }
      else if ( (v4 & 0x20) != 0 )
      {
        WaitForSingleObject(hHandle, 0xFFFFFFFF);
      }
    }
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( !Windows::Internal::ComTaskPool::s_hEventCache )
    {
      Windows::Internal::ComTaskPool::s_hEventCache = hHandle;
      hHandle = 0LL;
    }
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( hHandle )
      CloseHandle(hHandle);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  if ( Error < 0 )
  {
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( qword_1807880A0 )
      *(_QWORD *)(qword_1807880A0 + 24) = a1;
    else
      Windows::Internal::ComTaskPool::s_taskFloodingList = (__int64)a1;
    qword_1807880A0 = (__int64)a1;
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  }
  else
  {
    v10 = (char *)*((_QWORD *)a1 + 2);
    if ( v10 )
    {
      *((_QWORD *)a1 + 2) = 0LL;
      v11 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
      if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v10,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      else
        v11();
    }
    operator delete(a1);
  }
}
