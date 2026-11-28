/*
 * XREFs of ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180026D08
 * Callers:
 *     ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x18002685C (-s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z.c)
 * Callees:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18001872C (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180018760 (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z @ 0x18002695C (-s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z.c)
 *     ?_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x180026FB0 (-_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ?_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z @ 0x180027084 (-_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z.c)
 *     ?s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z @ 0x180027628 (-s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1800276F0 (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z @ 0x18002797C (-s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z @ 0x1801F67FC (-_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::_ThreadProc(Windows::Internal::ComTaskPool::CThread *this)
{
  HRESULT TaskPoolTlsSlot; // edi
  DWORD v3; // esi
  int *v4; // r14
  int v5; // eax
  void *v6; // rcx
  Windows::Internal::ComTaskPool::TaskData *v7; // rcx
  bool v8; // zf
  DWORD TickCount; // eax
  DWORD v10; // esi
  __int64 v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  struct Windows::Internal::ComTaskPool::TaskData *v14; // rcx
  DWORD dwTlsIndex; // [rsp+30h] [rbp-19h] BYREF
  __int64 TlsValue; // [rsp+38h] [rbp-11h] BYREF
  struct IUnknown *v17; // [rsp+40h] [rbp-9h]
  IUnknown *punk; // [rsp+48h] [rbp-1h] BYREF
  struct IUnknown *v19; // [rsp+50h] [rbp+7h] BYREF
  tagMSG Msg; // [rsp+58h] [rbp+Fh] BYREF

  dwTlsIndex = -1;
  *((_DWORD *)this + 22) = GetCurrentThreadId();
  TlsValue = 0x7FFFFFFFLL;
  v17 = 0LL;
  TaskPoolTlsSlot = Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot(&dwTlsIndex);
  if ( TaskPoolTlsSlot < 0 )
    goto LABEL_34;
  v3 = dwTlsIndex;
  TlsSetValue(dwTlsIndex, &TlsValue);
  TaskPoolTlsSlot = CoInitializeEx(0LL, *((_DWORD *)this + 20) != 0 ? 2 : 0);
  if ( TaskPoolTlsSlot < 0 )
    goto LABEL_34;
  v19 = 0LL;
  punk = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
  TaskPoolTlsSlot = Windows::Internal::ComTaskPool::CThread::_CreateThreadRef(this, (int *)&TlsValue + 1, &v19);
  if ( TaskPoolTlsSlot >= 0 )
  {
    v17 = v19;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
    v4 = (int *)((char *)this + 92);
    TaskPoolTlsSlot = Windows::Internal::ComTaskPool::CThread::_CreateThreadRef(this, (int *)this + 23, &punk);
    if ( TaskPoolTlsSlot >= 0 )
    {
      TaskPoolTlsSlot = SHSetThreadRef(punk);
      if ( TaskPoolTlsSlot >= 0 )
      {
        v5 = *((_DWORD *)this + 20);
        *((_DWORD *)this + 12) = 0;
        v6 = (void *)*((_QWORD *)this + 7);
        LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (v5 << 24)) + 1;
        if ( v6 )
          SetEvent(v6);
        v7 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 8);
        if ( v7 )
          Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v7);
        *((_QWORD *)this + 8) = 0LL;
        *((_BYTE *)this + 96) = 0;
        _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
        while ( 1 )
        {
          if ( *((_QWORD *)this + 18) )
            goto LABEL_20;
          v8 = *v4 == 1;
          if ( *v4 > 1 )
          {
            Windows::Internal::ComTaskPool::CThread::_WaitForThreadUpdate(this, 0xFFFFFFFF);
            v8 = *v4 == 1;
          }
          if ( v8 && Windows::Internal::ComTaskPool::s_fWaitForMoreTasks )
          {
            TickCount = GetTickCount();
            v10 = TickCount + 30000;
            while ( !*((_QWORD *)this + 18) )
            {
              if ( TickCount >= v10 )
                goto LABEL_24;
              Windows::Internal::ComTaskPool::CThread::_WaitForThreadUpdate(this, v10 - TickCount);
              TickCount = GetTickCount();
            }
LABEL_20:
            while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
              Windows::Internal::ComTaskPool::CThread::_DispatchMessage(this, &Msg);
            v11 = *((_QWORD *)this + 18);
            LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24) | 0x800000) + 1;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
            v12 = (void *)*((_QWORD *)this + 5);
            LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24)) + 1;
            if ( v12 )
            {
              SetEvent(v12);
              *((_QWORD *)this + 5) = 0LL;
            }
            Windows::Internal::ComTaskPool::s_ClearOrGetNextTask(this);
          }
          else
          {
LABEL_24:
            if ( *((_QWORD *)this + 18) )
              goto LABEL_20;
            if ( *v4 <= 1 && SHIDWORD(TlsValue) <= 1 && Windows::Internal::ComTaskPool::s_TryRemoveThread(this, 0) )
            {
              SHSetThreadRef(0LL);
              v17 = 0LL;
              v3 = dwTlsIndex;
              LODWORD(TlsValue) = 0x7FFFFFFF;
              break;
            }
          }
        }
      }
    }
  }
  CoUninitialize();
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
  if ( TaskPoolTlsSlot < 0 )
  {
LABEL_34:
    v13 = (void *)*((_QWORD *)this + 7);
    *((_DWORD *)this + 12) = TaskPoolTlsSlot;
    if ( v13 )
      SetEvent(v13);
    v14 = (struct Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 8);
    if ( v14 )
    {
      Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v14);
      *((_QWORD *)this + 8) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
    Windows::Internal::ComTaskPool::s_TryRemoveThread(this, 1);
    Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::CThread *)((char *)this + 24));
    v3 = dwTlsIndex;
  }
  if ( v3 != -1 )
    TlsSetValue(v3, 0LL);
}
