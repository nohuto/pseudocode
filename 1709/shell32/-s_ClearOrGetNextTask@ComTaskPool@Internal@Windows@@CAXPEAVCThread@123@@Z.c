/*
 * XREFs of ?s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z @ 0x180090C88
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180091C08 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x1800119AC (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800119E0 (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180090A3C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoolTask@34@@Z @ 0x180092170 (-SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoo.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x1801F5AB4 (-Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::s_ClearOrGetNextTask(
        struct Windows::Internal::ComTaskPool::CThread *a1)
{
  struct Windows::Internal::ComTaskPool::TaskData *v2; // rsi
  unsigned int *v3; // rbx
  __int64 v4; // rax
  DWORD TickCount; // eax
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v2 = 0LL;
  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  v3 = (unsigned int *)*((_QWORD *)a1 + 3);
  if ( v3 )
  {
    *((_QWORD *)a1 + 3) = *((_QWORD *)v3 + 3);
    *((_QWORD *)v3 + 3) = 0LL;
    if ( *((unsigned int **)a1 + 4) == v3 )
      *((_QWORD *)a1 + 4) = 0LL;
  }
  else
  {
    v3 = (unsigned int *)Windows::Internal::ComTaskPool::s_taskFloodingList;
    if ( !Windows::Internal::ComTaskPool::s_taskFloodingList )
      goto LABEL_3;
    Windows::Internal::ComTaskPool::s_taskFloodingList = *(_QWORD *)(Windows::Internal::ComTaskPool::s_taskFloodingList
                                                                   + 24);
    *((_QWORD *)v3 + 3) = 0LL;
    v4 = qword_1805F2368;
    if ( (unsigned int *)qword_1805F2368 == v3 )
      v4 = 0LL;
    qword_1805F2368 = v4;
    if ( !v3 )
      goto LABEL_3;
    if ( v3[2] != *((_DWORD *)a1 + 34)
      || !(unsigned __int8)Windows::Internal::ComTaskPool::CThread::Eligible(a1, *v3, v3[1]) )
    {
      v2 = (struct Windows::Internal::ComTaskPool::TaskData *)v3;
      v3 = 0LL;
    }
    if ( !v3 )
    {
LABEL_3:
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v6);
      *((_BYTE *)a1 + 97) = 0;
      v6 = *((_QWORD *)a1 + 18);
      *((_QWORD *)a1 + 18) = 0LL;
      goto LABEL_4;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v6);
  TickCount = GetTickCount();
  Windows::Internal::ComTaskPool::CThread::SetThreadTask((_DWORD)a1, (_DWORD)v3, TickCount, 0, (__int64)&v6);
  Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'((Windows::Internal::ComTaskPool::TaskData *)v3);
LABEL_4:
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v6);
  if ( v2 )
    Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v2);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v6);
}
