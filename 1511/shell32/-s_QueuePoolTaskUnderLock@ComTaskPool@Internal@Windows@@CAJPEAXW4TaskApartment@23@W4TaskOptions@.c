/*
 * XREFs of ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800E8050
 * Callers:
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800092A8 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800E83C8 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C45E0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CB854 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800CC138 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ??$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@12@AEAW4TaskApartment@Internal@Windows@@AEAW4TaskOptions@56@@Z @ 0x1800CC40C (--$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Detail.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800E69D0 (-StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800E6B50 (-StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoolTask@34@@Z @ 0x1800E6C14 (-SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoo.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x18029A5D8 (-CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z @ 0x18029BD24 (-PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        _QWORD *a6,
        struct Windows::Internal::ComTaskPool::CThread **a7)
{
  int v7; // ebx
  __int64 v8; // rax
  int v9; // r12d
  int started; // esi
  struct Windows::Internal::ComTaskPool::CThread **v12; // r14
  DWORD v13; // ecx
  struct Windows::Internal::ComTaskPool::CThread *v14; // rdi
  __int64 v15; // r14
  DWORD v16; // ebx
  PVOID v18; // rdi
  unsigned __int64 v19; // rax
  struct Windows::Internal::ComTaskPool::CThread *v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  char Status; // [rsp+30h] [rbp-D0h]
  char Status_1; // [rsp+31h] [rbp-CFh]
  bool Status_2; // [rsp+32h] [rbp-CEh]
  char Status_3; // [rsp+33h] [rbp-CDh]
  DWORD TickCount; // [rsp+34h] [rbp-CCh]
  unsigned __int64 v32; // [rsp+40h] [rbp-C0h]
  int v33; // [rsp+48h] [rbp-B8h]
  __int64 v34; // [rsp+50h] [rbp-B0h]
  __int64 v35; // [rsp+58h] [rbp-A8h]
  _DWORD v36[4]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v37[2]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v38[16]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v39; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v40[16]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v42[16]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-28h] BYREF
  int v44; // [rsp+E8h] [rbp-18h] BYREF
  int v45; // [rsp+F0h] [rbp-10h] BYREF
  PVOID pv; // [rsp+F8h] [rbp-8h] BYREF

  v7 = a3;
  v8 = a1;
  v45 = a2;
  v44 = a3;
  v9 = a2;
  v33 = a3 & 2;
  started = 0;
  *a7 = 0LL;
  if ( (a3 & 2) != 0 )
  {
    v20 = Windows::Internal::ComTaskPool::s_pThreadList;
    if ( Windows::Internal::ComTaskPool::s_pThreadList )
    {
      do
      {
        if ( *((_DWORD *)v20 + 34) == a4
          && *((_QWORD *)v20 + 18)
          && (a2 == *((_DWORD *)v20 + 20) || a2 == 3)
          && (((unsigned __int8)a3 ^ *((_BYTE *)v20 + 84)) & 9) == 0
          && (*((_BYTE *)v20 + 132) & 2) != 0 )
        {
          if ( (a3 & 0x100) != 0 )
          {
            while ( 1 )
            {
              v22 = *((_QWORD *)v20 + 3);
              if ( !v22 )
                break;
              *((_QWORD *)v20 + 3) = *(_QWORD *)(v22 + 24);
              *(_QWORD *)(v22 + 24) = 0LL;
              if ( *((_QWORD *)v20 + 4) == v22 )
                *((_QWORD *)v20 + 4) = 0LL;
              v21 = a6[1];
              if ( v21 )
                *(_QWORD *)(v21 + 24) = v22;
              else
                *a6 = v22;
              a6[1] = v22;
            }
          }
          v23 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v38, a2, a3, a4, a5);
          started = Windows::Internal::ComTaskPool::TaskList::PushBack((char *)v20 + 24, v23);
          Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v39);
          if ( started >= 0 && *((int *)v20 + 12) < 0 )
          {
            *a7 = v20;
            (*(void (__fastcall **)(struct Windows::Internal::ComTaskPool::CThread *))(*(_QWORD *)v20 + 8LL))(v20);
          }
          return (unsigned int)started;
        }
        v20 = (struct Windows::Internal::ComTaskPool::CThread *)*((_QWORD *)v20 + 2);
      }
      while ( v20 );
      v8 = a1;
    }
  }
  if ( (a3 & 0x13) != 0 || (Status = 1, v8) )
    Status = 0;
  v35 = 0LL;
  v32 = 0LL;
  Status_2 = (a3 & 4) != 0;
  v34 = 0LL;
  Status_3 = a3 & 1;
  TickCount = GetTickCount();
  v12 = &Windows::Internal::ComTaskPool::s_pThreadList;
  v13 = TickCount;
  Status_1 = 0;
  v14 = 0LL;
  if ( !Windows::Internal::ComTaskPool::s_pThreadList )
  {
LABEL_11:
    if ( *v12 )
    {
      if ( Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *((_DWORD *)v14 + 22) )
        Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
      if ( a5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
      *((_DWORD *)v14 + 32) = v45;
      *((_DWORD *)v14 + 33) = v44;
      *((_DWORD *)v14 + 34) = a4;
      v15 = *((_QWORD *)v14 + 18);
      if ( v15 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 16LL))(*((_QWORD *)v14 + 18));
      *((_QWORD *)v14 + 18) = a5;
      v16 = *((_DWORD *)v14 + 22);
      *((_DWORD *)v14 + 40) = TickCount;
      *((_QWORD *)v14 + 5) = a1;
      *((_BYTE *)v14 + 97) = 0;
      if ( GetCurrentThreadId() != v16 && v16 )
      {
        if ( *((_BYTE *)v14 + 120) )
          SetEvent(*((HANDLE *)v14 + 14));
        else
          PostThreadMessageW(v16, 0, 0LL, 0LL);
      }
      return (unsigned int)started;
    }
    Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CThread,enum Windows::Internal::TaskApartment &,enum Windows::Internal::TaskOptions &>(
      (__int64 *)&pv,
      (unsigned int *)&v45,
      (unsigned int *)&v44);
    v18 = pv;
    if ( pv )
    {
      v36[0] = v9;
      v36[1] = v7;
      v36[2] = a4;
      v37[0] = a5;
      if ( a5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
      v37[1] = 0LL;
      Windows::Internal::ComTaskPool::CThread::SetThreadTask((__int64)v18, (__int64)v36, TickCount, a1, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v37);
      if ( Status_1 && !v33 )
      {
        started = Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(v18);
LABEL_29:
        if ( started >= 0 )
        {
          pv = 0LL;
          *v12 = (struct Windows::Internal::ComTaskPool::CThread *)v18;
        }
        goto LABEL_31;
      }
      started = Windows::Internal::ComTaskPool::CThread::StartThread((HMODULE *)v18);
      if ( started >= 0 )
      {
        *a7 = (struct Windows::Internal::ComTaskPool::CThread *)v18;
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v18 + 8LL))(v18);
        goto LABEL_29;
      }
    }
    else
    {
      started = -2147024882;
    }
LABEL_31:
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)&pv);
    return (unsigned int)started;
  }
  while ( 1 )
  {
    v14 = *v12;
    if ( v9 != *((_DWORD *)*v12 + 20) && v9 != 3
      || (((unsigned __int8)v7 ^ *((_BYTE *)v14 + 84)) & 9) != 0
      || *((int *)v14 + 12) < 0 )
    {
      goto LABEL_42;
    }
    if ( !*((_QWORD *)v14 + 18) && !*((_BYTE *)v14 + 96) )
    {
      if ( *((int *)v14 + 23) <= 1 )
        goto LABEL_11;
      if ( *((_DWORD *)v14 + 34) == a4 )
      {
        if ( Status_3 && (*((_BYTE *)v14 + 132) & 1) != 0 )
          goto LABEL_11;
        if ( Status_2 && (*((_BYTE *)v14 + 132) & 4) != 0 && ++v34 == 30 )
          goto LABEL_11;
      }
      goto LABEL_42;
    }
    Status_1 = 1;
    if ( *((_DWORD *)v14 + 34) != a4 )
      goto LABEL_42;
    if ( Windows::Internal::ComTaskPool::s_fCanReuseThreads )
      break;
LABEL_36:
    if ( Status )
    {
      v19 = v32;
      if ( v13 - *((_DWORD *)v14 + 40) < 0xBB8 )
        v19 = ++v32;
      if ( (unsigned __int64)++v35 >= 0x64 || v19 >= 8 )
      {
        v25 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v40, v45, v44, a4, a5);
        started = Windows::Internal::ComTaskPool::TaskList::PushBack(
                    &Windows::Internal::ComTaskPool::s_taskFloodingList,
                    v25);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v41);
        return (unsigned int)started;
      }
    }
    v9 = v45;
    v7 = v44;
    v13 = TickCount;
LABEL_42:
    v12 = (struct Windows::Internal::ComTaskPool::CThread **)((char *)v14 + 16);
    if ( !*((_QWORD *)v14 + 2) )
      goto LABEL_11;
  }
  if ( Windows::Internal::ComTaskPool::s_dwThreadIdReuse != *((_DWORD *)v14 + 22)
    || (Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0, *((_QWORD *)v14 + 3))
    || a1
    || *((int *)v14 + 23) > 1 )
  {
    v13 = TickCount;
    goto LABEL_36;
  }
  v24 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v42, v45, v44, a4, a5);
  started = Windows::Internal::ComTaskPool::TaskList::PushBack((char *)v14 + 24, v24);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v43);
  if ( started >= 0 )
    Windows::Internal::ComTaskPool::CThread::CheckForDeadlock(v14);
  return (unsigned int)started;
}
