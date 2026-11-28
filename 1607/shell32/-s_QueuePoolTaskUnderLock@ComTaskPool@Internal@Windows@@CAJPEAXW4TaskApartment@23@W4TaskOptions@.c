/*
 * XREFs of ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800D9C58
 * Callers:
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180012118 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18007C2F8 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ??$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@12@AEAW4TaskApartment@Internal@Windows@@AEAW4TaskOptions@56@@Z @ 0x18007CD98 (--$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Detail.c)
 *     ?StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800D8AB0 (-StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800D8C40 (-StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoolTask@34@@Z @ 0x1800D8CEC (-SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoo.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18011D084 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z @ 0x18014C218 (-PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1802ABE7C (-CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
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
  int v7; // r14d
  __int64 v8; // rax
  int v9; // r12d
  int started; // edi
  struct Windows::Internal::ComTaskPool::CThread **v12; // r15
  DWORD v13; // ecx
  struct Windows::Internal::ComTaskPool::CThread *v14; // rbx
  __int64 v15; // rcx
  DWORD v16; // esi
  PVOID v18; // rbx
  unsigned __int64 v19; // rax
  struct Windows::Internal::ComTaskPool::CThread *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  char v26; // [rsp+30h] [rbp-D0h]
  char v27; // [rsp+31h] [rbp-CFh]
  bool v28; // [rsp+32h] [rbp-CEh]
  char v29; // [rsp+33h] [rbp-CDh]
  DWORD TickCount; // [rsp+34h] [rbp-CCh]
  int v32; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v33; // [rsp+48h] [rbp-B8h]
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
  v9 = a2;
  v45 = a3;
  v44 = a2;
  v32 = a3 & 2;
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
              v23 = *((_QWORD *)v20 + 3);
              if ( !v23 )
                break;
              *((_QWORD *)v20 + 3) = *(_QWORD *)(v23 + 24);
              *(_QWORD *)(v23 + 24) = 0LL;
              if ( *((_QWORD *)v20 + 4) == v23 )
                *((_QWORD *)v20 + 4) = 0LL;
              v22 = a6[1];
              if ( v22 )
                *(_QWORD *)(v22 + 24) = v23;
              else
                *a6 = v23;
              a6[1] = v23;
            }
          }
          v21 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v38, a2, a3, a4, a5);
          started = Windows::Internal::ComTaskPool::TaskList::PushBack((char *)v20 + 24, v21);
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
  if ( (a3 & 0x13) != 0 || (v26 = 1, v8) )
    v26 = 0;
  v35 = 0LL;
  v33 = 0LL;
  v28 = (a3 & 4) != 0;
  v34 = 0LL;
  v29 = a3 & 1;
  TickCount = GetTickCount();
  v12 = &Windows::Internal::ComTaskPool::s_pThreadList;
  v13 = TickCount;
  v27 = 0;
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
      *((_DWORD *)v14 + 32) = v44;
      *((_DWORD *)v14 + 33) = v45;
      *((_DWORD *)v14 + 34) = a4;
      v15 = *((_QWORD *)v14 + 18);
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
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
      (unsigned int *)&v44,
      (unsigned int *)&v45);
    v18 = pv;
    if ( pv )
    {
      v36[1] = v7;
      v36[0] = v9;
      v36[2] = a4;
      v37[0] = a5;
      if ( a5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
      v37[1] = 0LL;
      Windows::Internal::ComTaskPool::CThread::SetThreadTask((__int64)v18, (__int64)v36, TickCount, a1, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v37);
      if ( v27 && !v32 )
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
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&pv);
    return (unsigned int)started;
  }
  while ( 1 )
  {
    v14 = *v12;
    if ( v9 != *((_DWORD *)*v12 + 20) && v9 != 3
      || (((unsigned __int8)v7 ^ *((_BYTE *)v14 + 84)) & 9) != 0
      || *((int *)v14 + 12) < 0 )
    {
      goto LABEL_33;
    }
    if ( !*((_QWORD *)v14 + 18) && !*((_BYTE *)v14 + 96) )
    {
      if ( *((int *)v14 + 23) <= 1 )
        goto LABEL_11;
      if ( *((_DWORD *)v14 + 34) == a4 )
      {
        if ( v29 && (*((_BYTE *)v14 + 132) & 1) != 0 )
          goto LABEL_11;
        if ( v28 && (*((_BYTE *)v14 + 132) & 4) != 0 && ++v34 == 30 )
          goto LABEL_11;
      }
      goto LABEL_33;
    }
    v27 = 1;
    if ( *((_DWORD *)v14 + 34) != a4 )
      goto LABEL_33;
    if ( Windows::Internal::ComTaskPool::s_fCanReuseThreads )
      break;
LABEL_39:
    if ( v26 )
    {
      v19 = v33;
      if ( v13 - *((_DWORD *)v14 + 40) < 0xBB8 )
        v19 = ++v33;
      if ( (unsigned __int64)++v35 >= 0x64 || v19 >= 8 )
      {
        v25 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v42, v44, v45, a4, a5);
        started = Windows::Internal::ComTaskPool::TaskList::PushBack(
                    &Windows::Internal::ComTaskPool::s_taskFloodingList,
                    v25);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v43);
        return (unsigned int)started;
      }
    }
    v9 = v44;
    v7 = v45;
    v13 = TickCount;
LABEL_33:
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
    goto LABEL_39;
  }
  v24 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v40, v44, v45, a4, a5);
  started = Windows::Internal::ComTaskPool::TaskList::PushBack((char *)v14 + 24, v24);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v41);
  if ( started >= 0 )
    Windows::Internal::ComTaskPool::CThread::CheckForDeadlock(v14);
  return (unsigned int)started;
}
