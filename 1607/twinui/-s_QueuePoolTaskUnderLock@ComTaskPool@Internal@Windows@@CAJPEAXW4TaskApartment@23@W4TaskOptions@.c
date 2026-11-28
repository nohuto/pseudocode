/*
 * XREFs of ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18007FDC0
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18007F520 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180091E20 (-OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180092470 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z @ 0x180096220 (-_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z.c)
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x1800C0B68 (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@567@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180118670 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 * Callees:
 *     ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x18009575C (-StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180177DF0 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z @ 0x180271AF8 (-PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z.c)
 *     ?CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x18027C34C (-CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6,
        struct Windows::Internal::ComTaskPool::CThread **a7)
{
  struct Windows::Internal::ComTaskPool::CThread **v7; // r15
  unsigned int started; // r14d
  __int64 v12; // rax
  int v13; // r13d
  struct Windows::Internal::ComTaskPool::CThread *v14; // rbx
  struct Windows::Internal::ComTaskPool::CThread **v15; // rdi
  struct Windows::Internal::ComTaskPool::CThread *v16; // rbx
  unsigned __int64 v17; // r9
  __int64 v18; // r10
  __int64 v19; // r11
  __int64 v20; // rdi
  __int64 v21; // rcx
  DWORD v22; // edi
  __int64 v24; // rdi
  unsigned int *v25; // rax
  int v26; // esi
  __int64 v27; // rcx
  _DWORD *v28; // rax
  void *v29; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v30; // rcx
  __int64 v31; // r15
  __int64 v32; // rcx
  DWORD v33; // esi
  HANDLE Event; // rax
  HANDLE v35; // rax
  HANDLE v36; // rbp
  int Error; // esi
  __int64 v38; // rcx
  _QWORD *v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  bool v43; // [rsp+31h] [rbp-A7h]
  char v44; // [rsp+32h] [rbp-A6h]
  DWORD TickCount; // [rsp+34h] [rbp-A4h]
  char v46[16]; // [rsp+40h] [rbp-98h] BYREF
  char v47[16]; // [rsp+50h] [rbp-88h] BYREF
  char v48[16]; // [rsp+60h] [rbp-78h] BYREF
  char v49[32]; // [rsp+70h] [rbp-68h] BYREF
  char v50; // [rsp+90h] [rbp-48h] BYREF
  DWORD ThreadId; // [rsp+F0h] [rbp+18h] BYREF

  v7 = a7;
  started = 0;
  v12 = a1;
  *a7 = 0LL;
  v13 = a3 & 2;
  if ( (a3 & 2) != 0 )
  {
    v14 = Windows::Internal::ComTaskPool::s_pThreadList;
    if ( Windows::Internal::ComTaskPool::s_pThreadList )
    {
      do
      {
        if ( *((_DWORD *)v14 + 34) == a4
          && *((_QWORD *)v14 + 18)
          && (a2 == *((_DWORD *)v14 + 20) || a2 == 3)
          && (((unsigned __int8)a3 ^ *((_BYTE *)v14 + 84)) & 9) == 0
          && (*((_BYTE *)v14 + 132) & 2) != 0 )
        {
          if ( (a3 & 0x100) != 0 )
          {
            v38 = *((_QWORD *)v14 + 3);
            if ( v38 )
            {
              *((_QWORD *)v14 + 3) = *(_QWORD *)(v38 + 24);
              *(_QWORD *)(v38 + 24) = 0LL;
              if ( *((_QWORD *)v14 + 4) == v38 )
                *((_QWORD *)v14 + 4) = 0LL;
              v39 = a6;
              while ( 1 )
              {
                v40 = v39[1];
                if ( v40 )
                  *(_QWORD *)(v40 + 24) = v38;
                else
                  *v39 = v38;
                v39[1] = v38;
                v38 = *((_QWORD *)v14 + 3);
                if ( !v38 )
                  break;
                *((_QWORD *)v14 + 3) = *(_QWORD *)(v38 + 24);
                *(_QWORD *)(v38 + 24) = 0LL;
                if ( *((_QWORD *)v14 + 4) == v38 )
                  *((_QWORD *)v14 + 4) = 0LL;
              }
            }
          }
          v24 = a5;
          if ( a5 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
          v25 = (unsigned int *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v25 )
          {
            *v25 = a2;
            v25[1] = a3;
            v25[2] = a4;
            *((_QWORD *)v25 + 2) = 0LL;
            if ( v25 + 4 != (unsigned int *)&v50 )
            {
              *((_QWORD *)v25 + 2) = v24;
              v24 = 0LL;
            }
            *((_QWORD *)v25 + 3) = 0LL;
            v26 = 0;
            v27 = *((_QWORD *)v14 + 4);
            if ( v27 )
              *(_QWORD *)(v27 + 24) = v25;
            else
              *((_QWORD *)v14 + 3) = v25;
            *((_QWORD *)v14 + 4) = v25;
          }
          else
          {
            v26 = -2147024882;
          }
          started = v26;
          if ( v24 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          if ( v26 >= 0 && *((int *)v14 + 12) < 0 )
          {
            *v7 = v14;
            (*(void (__fastcall **)(struct Windows::Internal::ComTaskPool::CThread *))(*(_QWORD *)v14 + 8LL))(v14);
          }
          return started;
        }
        v14 = (struct Windows::Internal::ComTaskPool::CThread *)*((_QWORD *)v14 + 2);
      }
      while ( v14 );
      v12 = a1;
    }
  }
  v43 = (a3 & 0x13) == 0 && !v12;
  LOBYTE(ThreadId) = (a3 & 1) != 0;
  v15 = &Windows::Internal::ComTaskPool::s_pThreadList;
  v16 = 0LL;
  TickCount = GetTickCount();
  v44 = 0;
  if ( !Windows::Internal::ComTaskPool::s_pThreadList )
  {
LABEL_16:
    if ( *v15 )
    {
      if ( Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *((_DWORD *)v16 + 22) )
        Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
      v20 = a5;
      if ( a5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
      *((_DWORD *)v16 + 32) = a2;
      *((_DWORD *)v16 + 33) = a3;
      *((_DWORD *)v16 + 34) = a4;
      v21 = *((_QWORD *)v16 + 18);
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      *((_QWORD *)v16 + 18) = v20;
      v22 = *((_DWORD *)v16 + 22);
      *((_QWORD *)v16 + 5) = a1;
      *((_DWORD *)v16 + 40) = TickCount;
      *((_BYTE *)v16 + 97) = 0;
      if ( GetCurrentThreadId() != v22 && v22 )
      {
        if ( *((_BYTE *)v16 + 120) )
          SetEvent(*((HANDLE *)v16 + 14));
        else
          PostThreadMessageW(v22, 0, 0LL, 0LL);
      }
      return started;
    }
    v28 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v29 = v28;
    if ( !v28 )
      return (unsigned int)-2147024882;
    v30 = Microsoft::WRL::Details::ModuleBase::module_;
    v28[3] = 1;
    *(_QWORD *)v28 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v30 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v30 + 8LL))(v30);
    v31 = a5;
    *(_QWORD *)v29 = &Windows::Internal::ComTaskPool::CThread::`vftable';
    *((_QWORD *)v29 + 2) = 0LL;
    *((_QWORD *)v29 + 3) = 0LL;
    *((_QWORD *)v29 + 4) = 0LL;
    *((_DWORD *)v29 + 20) = a2;
    *((_QWORD *)v29 + 5) = 0LL;
    *((_DWORD *)v29 + 21) = a3 & 9;
    *((_DWORD *)v29 + 12) = -2147467259;
    *((_QWORD *)v29 + 7) = 0LL;
    *((_QWORD *)v29 + 8) = 0LL;
    *((_QWORD *)v29 + 9) = 0LL;
    *((_QWORD *)v29 + 11) = 0LL;
    *((_BYTE *)v29 + 96) = 1;
    *((_QWORD *)v29 + 13) = 0LL;
    *((_QWORD *)v29 + 14) = 0LL;
    *((_BYTE *)v29 + 120) = 0;
    *((_QWORD *)v29 + 16) = 1LL;
    *((_DWORD *)v29 + 34) = 0;
    *((_QWORD *)v29 + 18) = 0LL;
    *((_QWORD *)v29 + 19) = 0LL;
    if ( v31 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
    *((_DWORD *)v29 + 32) = a2;
    *((_DWORD *)v29 + 33) = a3;
    *((_DWORD *)v29 + 34) = a4;
    v32 = *((_QWORD *)v29 + 18);
    if ( v32 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    *((_QWORD *)v29 + 18) = v31;
    v33 = *((_DWORD *)v29 + 22);
    *((_DWORD *)v29 + 40) = TickCount;
    *((_QWORD *)v29 + 5) = a1;
    *((_BYTE *)v29 + 97) = 0;
    if ( GetCurrentThreadId() != v33 && v33 )
    {
      if ( *((_BYTE *)v29 + 120) )
        SetEvent(*((HANDLE *)v29 + 14));
      else
        PostThreadMessageW(v33, 0, 0LL, 0LL);
    }
    if ( v44 && !v13 )
    {
      started = Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(v29);
      goto LABEL_73;
    }
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    *((_QWORD *)v29 + 14) = Event;
    if ( Event || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( GetModuleHandleExW(4u, (LPCWSTR)Windows::Internal::ComTaskPool::CThread::s_ThreadProc, (HMODULE *)v29 + 9) )
      {
LABEL_67:
        v35 = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
        *((_QWORD *)v29 + 7) = v35;
        if ( !v35 )
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_71;
        }
        _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 8LL))(v29);
        v36 = CreateThread(0LL, 0LL, Windows::Internal::ComTaskPool::CThread::s_ThreadProc, v29, 0, &ThreadId);
        if ( v36 )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
            FreeLibrary(*((HMODULE *)v29 + 9));
            *((_QWORD *)v29 + 9) = 0LL;
            _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
            goto LABEL_71;
          }
        }
        CloseHandle(v36);
LABEL_71:
        started = Error;
        if ( Error < 0 )
          goto LABEL_124;
        *a7 = (struct Windows::Internal::ComTaskPool::CThread *)v29;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 8LL))(v29);
LABEL_73:
        if ( (started & 0x80000000) == 0 )
        {
          *v15 = (struct Windows::Internal::ComTaskPool::CThread *)v29;
          return started;
        }
LABEL_124:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
        return started;
      }
      Error = ResultFromKnownLastError();
    }
    if ( Error < 0 )
      goto LABEL_71;
    goto LABEL_67;
  }
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  while ( 1 )
  {
    v16 = *v15;
    if ( a2 != *((_DWORD *)*v15 + 20) && a2 != 3
      || (((unsigned __int8)a3 ^ *((_BYTE *)v16 + 84)) & 9) != 0
      || *((int *)v16 + 12) < 0 )
    {
      goto LABEL_29;
    }
    if ( !*((_QWORD *)v16 + 18) && !*((_BYTE *)v16 + 96) )
    {
      if ( *((int *)v16 + 23) <= 1 )
        goto LABEL_16;
      if ( *((_DWORD *)v16 + 34) == a4 )
      {
        if ( (_BYTE)ThreadId && (*((_BYTE *)v16 + 132) & 1) != 0 )
          goto LABEL_16;
        if ( (a3 & 4) != 0 && (*((_BYTE *)v16 + 132) & 4) != 0 && ++v19 == 30 )
          goto LABEL_16;
      }
      goto LABEL_29;
    }
    v44 = 1;
    if ( *((_DWORD *)v16 + 34) != a4 )
      goto LABEL_29;
    if ( Windows::Internal::ComTaskPool::s_fCanReuseThreads
      && Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *((_DWORD *)v16 + 22) )
    {
      Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
      if ( !*((_QWORD *)v16 + 3) && !a1 && *((int *)v16 + 23) <= 1 )
        break;
    }
    if ( v43 )
    {
      if ( TickCount - *((_DWORD *)v16 + 40) < 0xBB8 )
        ++v17;
      if ( (unsigned __int64)++v18 >= 0x64 || v17 >= 8 )
      {
        v42 = Windows::Internal::ComTaskPool::TaskData::TaskData(v48, a2, a3, a4, a5);
        started = Windows::Internal::ComTaskPool::TaskList::PushBack(
                    &Windows::Internal::ComTaskPool::s_taskFloodingList,
                    v42);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v49);
        return started;
      }
    }
LABEL_29:
    v15 = (struct Windows::Internal::ComTaskPool::CThread **)((char *)v16 + 16);
    if ( !*((_QWORD *)v16 + 2) )
      goto LABEL_16;
  }
  v41 = Windows::Internal::ComTaskPool::TaskData::TaskData(v46, a2, a3, a4, a5);
  started = Windows::Internal::ComTaskPool::TaskList::PushBack((char *)v16 + 24, v41);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v47);
  if ( (started & 0x80000000) == 0 )
    Windows::Internal::ComTaskPool::CThread::CheckForDeadlock(v16);
  return started;
}
