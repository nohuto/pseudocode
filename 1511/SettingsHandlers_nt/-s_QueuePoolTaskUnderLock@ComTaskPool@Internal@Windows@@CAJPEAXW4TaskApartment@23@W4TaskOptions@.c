/*
 * XREFs of ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800CC90C
 * Callers:
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800CC734 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@12@AEAW4TaskApartment@Internal@Windows@@AEAW4TaskOptions@56@@Z @ 0x1800BA220 (--$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Detail.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800BC3A0 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ?CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1800BE958 (-CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x1800BFD74 (-Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x1800C5304 (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 *     ?PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z @ 0x1800C532C (-PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z.c)
 *     ?SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoolTask@34@@Z @ 0x1800C6CC4 (-SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoo.c)
 *     ?StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800C8650 (-StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800C8744 (-StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        struct Windows::Internal::ComTaskPool::TaskData **a6,
        HMODULE **a7)
{
  unsigned int v8; // r14d
  int v9; // r12d
  struct Windows::Internal::ComTaskPool::CThread **v10; // rbx
  int started; // esi
  struct Windows::Internal::ComTaskPool::CThread *i; // rdi
  struct Windows::Internal::ComTaskPool::TaskData *v13; // rax
  struct Windows::Internal::ComTaskPool::TaskData **v14; // r8
  struct Windows::Internal::ComTaskPool::TaskData *v15; // rcx
  _DWORD *v16; // rax
  char v17; // di
  __int64 v18; // rbx
  __int64 *v19; // r15
  char v20; // r10
  int v21; // r11d
  unsigned __int64 v22; // rax
  _DWORD *v23; // rax
  _DWORD *v24; // rax
  __int64 *v25; // rcx
  HMODULE *v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rax
  char v30; // [rsp+38h] [rbp-D0h]
  char v31; // [rsp+3Ah] [rbp-CEh]
  DWORD TickCount; // [rsp+3Ch] [rbp-CCh]
  unsigned __int64 v33; // [rsp+40h] [rbp-C8h]
  int v34; // [rsp+48h] [rbp-C0h]
  PVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-B0h]
  __int64 v37; // [rsp+60h] [rbp-A8h]
  __int64 v38; // [rsp+68h] [rbp-A0h]
  __int64 v39; // [rsp+70h] [rbp-98h] BYREF
  __int64 v40; // [rsp+80h] [rbp-88h] BYREF
  char v41[16]; // [rsp+90h] [rbp-78h] BYREF
  char v42; // [rsp+A0h] [rbp-68h] BYREF
  char v43[16]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-48h] BYREF
  char v45[16]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-28h] BYREF
  char v47[16]; // [rsp+F0h] [rbp-18h] BYREF
  char v48; // [rsp+100h] [rbp-8h] BYREF
  int v50; // [rsp+160h] [rbp+58h] BYREF
  int v51; // [rsp+168h] [rbp+60h] BYREF

  v51 = a3;
  v50 = a2;
  v38 = -2LL;
  v8 = a3;
  v9 = a2;
  v10 = (struct Windows::Internal::ComTaskPool::CThread **)a7;
  *a7 = 0LL;
  started = 0;
  v34 = a3 & 2;
  if ( (a3 & 2) == 0 )
  {
LABEL_22:
    if ( (a3 & 0x13) != 0 || (v17 = 1, a1) )
      v17 = 0;
    v31 = a3 & 1;
    v37 = 0LL;
    v33 = 0LL;
    v36 = 0LL;
    TickCount = GetTickCount();
    v18 = 0LL;
    v30 = 0;
    v19 = (__int64 *)&Windows::Internal::ComTaskPool::s_pThreadList;
    if ( Windows::Internal::ComTaskPool::s_pThreadList )
    {
      do
      {
        v18 = *v19;
        if ( Windows::Internal::ComTaskPool::CThread::Eligible(*v19, v9, v8) )
        {
          if ( *(_QWORD *)(v18 + 144) || *(_BYTE *)(v18 + 96) )
          {
            v30 = 1;
            if ( *(_DWORD *)(v18 + 136) == a4 )
            {
              if ( Windows::Internal::ComTaskPool::s_fCanReuseThreads
                && Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *(_DWORD *)(v18 + 88) )
              {
                Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
                if ( !*(_QWORD *)(v18 + 24) && !a1 && *(int *)(v18 + 92) <= 1 )
                {
                  v23 = (_DWORD *)Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)&v39, v50, v51, a4, a5);
                  started = Windows::Internal::ComTaskPool::TaskList::PushBack((_QWORD *)(v18 + 24), v23);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                  if ( started >= 0 )
                    Windows::Internal::ComTaskPool::CThread::CheckForDeadlock((_QWORD *)v18);
                  return (unsigned int)started;
                }
              }
              if ( v17 )
              {
                v22 = v33;
                if ( (unsigned int)(v21 - *(_DWORD *)(v18 + 160)) < 0xBB8 )
                  v22 = ++v33;
                if ( (unsigned __int64)++v37 >= 0x64 || v22 >= 8 )
                {
                  v24 = (_DWORD *)Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v41, v50, v51, a4, a5);
                  started = Windows::Internal::ComTaskPool::TaskList::PushBack(
                              &Windows::Internal::ComTaskPool::s_taskFloodingList,
                              v24);
                  v25 = (__int64 *)&v42;
                  goto LABEL_68;
                }
              }
              v8 = v51;
              v9 = v50;
            }
          }
          else
          {
            if ( *(int *)(v18 + 92) <= 1 )
              break;
            if ( *(_DWORD *)(v18 + 136) == a4 )
            {
              if ( v31 && (*(_BYTE *)(v18 + 132) & 1) != 0 )
                break;
              if ( v20 )
              {
                if ( (*(_BYTE *)(v18 + 132) & 4) != 0 && ++v36 == 30 )
                  break;
              }
            }
          }
        }
        v19 = (__int64 *)(v18 + 16);
      }
      while ( *(_QWORD *)(v18 + 16) );
    }
    if ( *v19 )
    {
      if ( Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *(_DWORD *)(v18 + 88) )
        Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
      v28 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v47, v50, v51, a4, a5);
      Windows::Internal::ComTaskPool::CThread::SetThreadTask(v18, v28, TickCount, a1, 0LL);
      v25 = (__int64 *)&v48;
LABEL_68:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
      return (unsigned int)started;
    }
    Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CThread,enum Windows::Internal::TaskApartment &,enum Windows::Internal::TaskOptions &>(
      &pv,
      (unsigned int *)&v50,
      (unsigned int *)&v51);
    v26 = (HMODULE *)pv;
    if ( !pv )
    {
      started = -2147024882;
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
      return (unsigned int)started;
    }
    v27 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v43, v9, v8, a4, a5);
    Windows::Internal::ComTaskPool::CThread::SetThreadTask((__int64)v26, v27, TickCount, a1, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    if ( !v30 || v34 )
    {
      started = Windows::Internal::ComTaskPool::CThread::StartThread(v26);
      if ( started < 0 )
        goto LABEL_64;
      *a7 = v26;
      (*((void (__fastcall **)(HMODULE *))*v26 + 1))(v26);
    }
    else
    {
      started = Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(v26);
    }
    if ( started >= 0 )
    {
      pv = 0LL;
      *v19 = (__int64)v26;
    }
    goto LABEL_64;
  }
  for ( i = Windows::Internal::ComTaskPool::s_pThreadList;
        ;
        i = (struct Windows::Internal::ComTaskPool::CThread *)*((_QWORD *)i + 2) )
  {
    if ( !i )
      goto LABEL_22;
    if ( *((_DWORD *)i + 34) == a4
      && *((_QWORD *)i + 18)
      && (a2 == *((_DWORD *)i + 20) || a2 == 3)
      && (((unsigned __int8)a3 ^ *((_BYTE *)i + 84)) & 9) == 0
      && (*((_BYTE *)i + 132) & 2) != 0 )
    {
      break;
    }
  }
  if ( (a3 & 0x100) != 0 )
  {
    v13 = Windows::Internal::ComTaskPool::TaskList::PopFront((struct Windows::Internal::ComTaskPool::CThread *)((char *)i + 24));
    if ( v13 )
    {
      v14 = a6;
      do
      {
        v15 = v14[1];
        if ( v15 )
          *((_QWORD *)v15 + 3) = v13;
        else
          *v14 = v13;
        v14[1] = v13;
        v13 = Windows::Internal::ComTaskPool::TaskList::PopFront((struct Windows::Internal::ComTaskPool::CThread *)((char *)i + 24));
      }
      while ( v13 );
    }
  }
  v16 = (_DWORD *)Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v45, v9, v8, a4, a5);
  started = Windows::Internal::ComTaskPool::TaskList::PushBack((_QWORD *)i + 3, v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  if ( started >= 0 && *((int *)i + 12) < 0 )
  {
    *v10 = i;
    (*(void (__fastcall **)(struct Windows::Internal::ComTaskPool::CThread *))(*(_QWORD *)i + 8LL))(i);
  }
  return (unsigned int)started;
}
