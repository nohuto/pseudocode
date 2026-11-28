/*
 * XREFs of ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x180090AC0
 * Callers:
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180090D6C (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 * Callees:
 *     ??$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@12@AEAW4TaskApartment@Internal@Windows@@AEAW4TaskOptions@56@@Z @ 0x180090608 (--$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Detail.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800906F0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180090A00 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180090A3C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x180092000 (-StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoolTask@34@@Z @ 0x180092170 (-SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoo.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1801F58EC (-CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x1801F5AB4 (-Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z.c)
 *     ?PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z @ 0x1801F6D5C (-PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z.c)
 *     ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1801F76B8 (-StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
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
  unsigned int v7; // esi
  __int64 v8; // rax
  unsigned int v10; // r15d
  int started; // edi
  char v12; // r13
  struct Windows::Internal::ComTaskPool::CThread **v13; // r14
  struct Windows::Internal::ComTaskPool::CThread *v14; // rbx
  Windows::Internal::ComTaskPool::CThread *v15; // rbx
  int v16; // eax
  struct Windows::Internal::ComTaskPool::CThread *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r10
  int v23; // r11d
  __int64 v24; // rax
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  __int64 *v27; // rcx
  int v28; // eax
  bool v29; // [rsp+30h] [rbp-D0h]
  DWORD TickCount; // [rsp+34h] [rbp-CCh]
  int v31; // [rsp+40h] [rbp-C0h]
  char v32; // [rsp+48h] [rbp-B8h]
  int v33; // [rsp+4Ch] [rbp-B4h]
  int v34; // [rsp+50h] [rbp-B0h]
  __int64 v35; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v36; // [rsp+60h] [rbp-A0h]
  __int64 v37; // [rsp+68h] [rbp-98h]
  _BYTE v38[16]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v40[16]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v42[16]; // [rsp+B8h] [rbp-48h] BYREF
  char v43; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v44[16]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v46[16]; // [rsp+F8h] [rbp-8h] BYREF
  char v47; // [rsp+108h] [rbp+8h] BYREF
  int v48; // [rsp+118h] [rbp+18h] BYREF
  int v49; // [rsp+120h] [rbp+20h] BYREF
  PVOID pv; // [rsp+128h] [rbp+28h] BYREF

  v7 = a3;
  v8 = a1;
  v31 = a1;
  v48 = a3;
  v49 = a2;
  v10 = a2;
  v34 = a3 & 2;
  started = 0;
  *a7 = 0LL;
  if ( (a3 & 2) != 0 )
  {
    v18 = Windows::Internal::ComTaskPool::s_pThreadList;
    if ( Windows::Internal::ComTaskPool::s_pThreadList )
    {
      do
      {
        if ( *((_DWORD *)v18 + 34) == a4
          && *((_QWORD *)v18 + 18)
          && (a2 == *((_DWORD *)v18 + 20) || a2 == 3)
          && (((unsigned __int8)a3 ^ *((_BYTE *)v18 + 84)) & 9) == 0
          && (*((_BYTE *)v18 + 132) & 2) != 0 )
        {
          if ( (a3 & 0x100) != 0 )
          {
            while ( 1 )
            {
              v20 = *((_QWORD *)v18 + 3);
              if ( !v20 )
                break;
              *((_QWORD *)v18 + 3) = *(_QWORD *)(v20 + 24);
              *(_QWORD *)(v20 + 24) = 0LL;
              if ( *((_QWORD *)v18 + 4) == v20 )
                *((_QWORD *)v18 + 4) = 0LL;
              v19 = a6[1];
              if ( v19 )
                *(_QWORD *)(v19 + 24) = v20;
              else
                *a6 = v20;
              a6[1] = v20;
            }
          }
          v21 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v38, a2, a3, a4, a5);
          started = Windows::Internal::ComTaskPool::TaskList::PushBack((char *)v18 + 24, v21);
          Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v39);
          if ( started >= 0 && *((int *)v18 + 12) < 0 )
          {
            *a7 = v18;
            (*(void (__fastcall **)(struct Windows::Internal::ComTaskPool::CThread *))(*(_QWORD *)v18 + 8LL))(v18);
          }
          return (unsigned int)started;
        }
        v18 = (struct Windows::Internal::ComTaskPool::CThread *)*((_QWORD *)v18 + 2);
      }
      while ( v18 );
      v8 = a1;
    }
  }
  if ( (a3 & 0x13) != 0 || (v12 = 1, v8) )
    v12 = 0;
  v37 = 0LL;
  v36 = 0LL;
  v33 = a3 & 4;
  v35 = 0LL;
  v32 = a3 & 1;
  TickCount = GetTickCount();
  v13 = &Windows::Internal::ComTaskPool::s_pThreadList;
  v14 = 0LL;
  v29 = (v7 & 0x200) != 0;
  if ( Windows::Internal::ComTaskPool::s_pThreadList )
  {
    do
    {
      v14 = *v13;
      if ( (unsigned __int8)Windows::Internal::ComTaskPool::CThread::Eligible(*v13, v10, v7) )
      {
        if ( *((_QWORD *)v14 + 18) || *((_BYTE *)v14 + 96) )
        {
          v29 = 1;
          if ( *((_DWORD *)v14 + 34) == a4 )
          {
            if ( Windows::Internal::ComTaskPool::s_fCanReuseThreads
              && Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *((_DWORD *)v14 + 22) )
            {
              Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
              if ( !*((_QWORD *)v14 + 3) && !v22 && *((int *)v14 + 23) <= 1 )
              {
                v24 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v40, v49, v48, a4, a5);
                started = Windows::Internal::ComTaskPool::TaskList::PushBack((char *)v14 + 24, v24);
                Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v41);
                if ( started >= 0 )
                  Windows::Internal::ComTaskPool::CThread::CheckForDeadlock(v14);
                return (unsigned int)started;
              }
            }
            if ( v12 )
            {
              v25 = v36 + 1;
              if ( (unsigned int)(v23 - *((_DWORD *)v14 + 40)) >= 0xBB8 )
                v25 = v36;
              v36 = v25;
              if ( (unsigned __int64)++v37 >= 0x64 || v25 >= 8 )
              {
                v26 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v42, v49, v48, a4, a5);
                started = Windows::Internal::ComTaskPool::TaskList::PushBack(
                            &Windows::Internal::ComTaskPool::s_taskFloodingList,
                            v26);
                v27 = (__int64 *)&v43;
                goto LABEL_71;
              }
            }
            v10 = v49;
            v7 = v48;
          }
        }
        else
        {
          if ( *((int *)v14 + 23) <= 1 )
            break;
          if ( *((_DWORD *)v14 + 34) == a4 )
          {
            if ( v32 && (*((_BYTE *)v14 + 132) & 1) != 0 )
              break;
            if ( v33 )
            {
              if ( (*((_BYTE *)v14 + 132) & 4) != 0 && ++v35 == 30 )
                break;
            }
          }
        }
      }
      v13 = (struct Windows::Internal::ComTaskPool::CThread **)((char *)v14 + 16);
    }
    while ( *((_QWORD *)v14 + 2) );
  }
  if ( !*v13 )
  {
    Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CThread,enum Windows::Internal::TaskApartment &,enum Windows::Internal::TaskOptions &>(
      (__int64 *)&pv,
      (unsigned int *)&v49,
      (unsigned int *)&v48);
    v15 = (Windows::Internal::ComTaskPool::CThread *)pv;
    if ( !pv )
    {
      started = -2147024882;
LABEL_13:
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)&pv);
      return (unsigned int)started;
    }
    v16 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v44, v10, v7, a4, a5);
    Windows::Internal::ComTaskPool::CThread::SetThreadTask((_DWORD)v15, v16, TickCount, v31, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v45);
    if ( !v29 || v34 )
    {
      started = Windows::Internal::ComTaskPool::CThread::StartThread(v15);
      if ( started < 0 )
        goto LABEL_13;
      *a7 = v15;
      (*(void (__fastcall **)(Windows::Internal::ComTaskPool::CThread *))(*(_QWORD *)v15 + 8LL))(v15);
    }
    else
    {
      started = Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(v15);
    }
    if ( started >= 0 )
    {
      pv = 0LL;
      *v13 = v15;
    }
    goto LABEL_13;
  }
  if ( Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *((_DWORD *)v14 + 22) )
    Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
  v28 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v46, v49, v48, a4, a5);
  Windows::Internal::ComTaskPool::CThread::SetThreadTask((_DWORD)v14, v28, TickCount, v31, 0LL);
  v27 = (__int64 *)&v47;
LABEL_71:
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v27);
  return (unsigned int)started;
}
