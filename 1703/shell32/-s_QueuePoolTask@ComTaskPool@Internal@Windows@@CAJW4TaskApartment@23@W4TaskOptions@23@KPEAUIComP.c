/*
 * XREFs of ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180027494
 * Callers:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18001872C (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180025ECC (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x180026A14 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WaitForThreadStart@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x180027110 (-WaitForThreadStart@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1800276F0 (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18002770C (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  HANDLE *v5; // rbx
  int v9; // eax
  int v10; // edi
  HANDLE v12; // rax
  HANDLE v13; // rax
  int Error; // eax
  __int128 v15; // [rsp+40h] [rbp-30h] BYREF
  HANDLE pHandles; // [rsp+50h] [rbp-20h] BYREF
  Windows::Internal::ComTaskPool::CThread *v17; // [rsp+58h] [rbp-18h] BYREF
  DWORD dwindex; // [rsp+60h] [rbp-10h] BYREF

  pHandles = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  if ( (a2 & 0x60) == 0 )
    goto LABEL_2;
  v12 = Windows::Internal::ComTaskPool::s_hEventCache;
  if ( Windows::Internal::ComTaskPool::s_hEventCache )
  {
    Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
    pHandles = v12;
LABEL_2:
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)&v17);
    v9 = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(pHandles, a1, a2, a3, a4, &v15, &v17);
    v5 = (HANDLE *)v17;
    v10 = v9;
    goto LABEL_3;
  }
  pHandles = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( pHandles )
    goto LABEL_2;
  Error = ResultFromKnownLastError();
  v10 = Error;
  if ( Error >= 0 )
    goto LABEL_2;
LABEL_3:
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::TaskList *)&v15);
  if ( v10 >= 0 && v5 )
    v10 = Windows::Internal::ComTaskPool::CThread::WaitForThreadStart(v5);
  if ( pHandles )
  {
    if ( v10 >= 0 )
    {
      if ( (a2 & 0x40) != 0 )
      {
        while ( CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex) < 0
             && WaitForSingleObject(pHandles, 0) )
          Sleep(1u);
      }
      else if ( (a2 & 0x20) != 0 )
      {
        WaitForSingleObject(pHandles, 0xFFFFFFFF);
      }
    }
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( !Windows::Internal::ComTaskPool::s_hEventCache )
    {
      v13 = pHandles;
      pHandles = 0LL;
      Windows::Internal::ComTaskPool::s_hEventCache = v13;
    }
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( pHandles )
      CloseHandle(pHandles);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v10;
}
