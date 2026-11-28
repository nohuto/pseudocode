/*
 * XREFs of ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18005FBB0
 * Callers:
 *     ?s_ThreadPoolCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x18008AAB0 (-s_ThreadPoolCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x18008ADA4 (-s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z.c)
 * Callees:
 *     ??_G?$CTaskWrapper@AEAV_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180033120 (--_G-$CTaskWrapper@AEAV_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@ComTaskPool@Internal@Windows@.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a__&___ptr64_::Run @ 0x180033170 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a__-___ptr64.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z @ 0x18005FB38 (-_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060C30 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180061F50 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x18007156C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ.c)
 *     ??_G?$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180071BF0 (--_G-$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___::Run @ 0x180071C70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___--Run.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180076BD8 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18008AB60 (--_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ?Run@CRemoteTask@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18008ABB0 (-Run@CRemoteTask@ComTaskPool@Internal@Windows@@UEAAXXZ.c)
 *     ??_E?$CTaskWrapper@V_lambda_6ef196455555df36307fc15d2ccc7ba4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18008AE00 (--_E-$CTaskWrapper@V_lambda_6ef196455555df36307fc15d2ccc7ba4_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::Run @ 0x18008AEA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___--Run.c)
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18008ECDC (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800B0F20 (--_E-$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run @ 0x1800B0FA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___--Run.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x180185B64 (-Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1801878E8 (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z @ 0x18018D954 (-_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z @ 0x18018DE9C (-s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Windows::Internal::ComTaskPool::CThread::_ThreadProc(Windows::Internal::ComTaskPool::CThread *this)
{
  Windows::Internal::ComTaskPool::CThread *v1; // r12
  int Error; // r13d
  DWORD CurrentProcessId; // eax
  HANDLE v4; // rbx
  LONG v5; // eax
  DWORD v6; // ebx
  HANDLE SemaphoreW; // rdi
  DWORD v8; // esi
  IUnknown *v9; // rbx
  IUnknown *v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  IUnknown *v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  IUnknown *v16; // rcx
  void *hEventStart; // rcx
  Windows::Internal::ComTaskPool::TaskData *pTaskInit; // rbx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Windows::Internal::IComPoolTask *v21; // r14
  __int64 (__fastcall *Run)(); // rax
  Windows::Internal::IComPoolTask_vtbl *v23; // rcx
  HRESULT (__fastcall *v24)(CGITCallbackArray *, unsigned int *); // rax
  unsigned __int64 v25; // rax
  HRESULT v26; // r9d
  unsigned int v27; // esi
  CGITCallbackArray *v28; // rdi
  HRESULT (__fastcall *GetMarshalSizeMax)(CGITCallbackArray *, unsigned int, const _GUID *, void **); // rax
  HRESULT v30; // ebx
  CGITCookieObject *v31; // r10
  HRESULT (__fastcall *GetInterface)(CGITCookieObject *, const _GUID *, void **); // rax
  HRESULT v33; // eax
  HRESULT v34; // eax
  IObjectArray *v35; // rbx
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  HRESULT v37; // eax
  ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator *i; // rcx
  IShellTargetingChangeNotification *v39; // rbx
  Windows::Internal::ComTaskPool::CRemoteTask *v40; // rcx
  void *hEventWait; // rcx
  Windows::Internal::ComTaskPool::TaskData *v42; // r15
  Windows::Internal::ComTaskPool::TaskData *pFront; // rbx
  Windows::Internal::ComTaskPool::TaskData *pBack; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *v45; // r14
  DWORD v46; // edi
  Windows::Internal::IComPoolTask *v47; // rsi
  Windows::Internal::IComPoolTask *v48; // rcx
  DWORD dwThreadId; // edi
  Windows::Internal::IComPoolTask *v50; // rcx
  unsigned int (__fastcall *DecrementObjectCount)(Microsoft::WRL::Details::ModuleBase *); // rax
  void *(__fastcall *v52)(Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_28e381728a25b292addb57396d526bfd> > *, unsigned int); // rax
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v53; // rcx
  Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *v54; // rcx
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v55; // rcx
  CMarshaledInterface::CMarshalStream *v56; // rcx
  bool v57; // zf
  DWORD TickCount; // eax
  DWORD v59; // ebx
  char v60; // bl
  Windows::Internal::ComTaskPool::CThread **p_pNext; // rcx
  void *v62; // rcx
  Windows::Internal::ComTaskPool::TaskData *v63; // rcx
  __int64 v64; // [rsp+38h] [rbp-D0h] BYREF
  IUnknown *ppunk; // [rsp+40h] [rbp-C8h] BYREF
  IUnknown *v66; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v67; // [rsp+50h] [rbp-B8h]
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification> v68; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v69; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v70; // [rsp+68h] [rbp-A0h] BYREF
  Windows::Internal::ComTaskPool::STaskPoolThreadData tlsThreadData; // [rsp+70h] [rbp-98h] BYREF
  IUnknown *v72; // [rsp+80h] [rbp-88h]
  Microsoft::WRL::ComPtr<IUnknown> spThreadRef; // [rsp+88h] [rbp-80h]
  Microsoft::WRL::ComPtr<IUnknown> spThreadLifetimeRef; // [rsp+90h] [rbp-78h]
  IUnknown *v75; // [rsp+98h] [rbp-70h]
  Microsoft::WRL::ComPtr<IObjectArray> v76; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v77; // [rsp+A8h] [rbp-60h] BYREF
  int v78; // [rsp+B0h] [rbp-58h]
  ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator v79; // [rsp+B8h] [rbp-50h] BYREF
  ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator v80; // [rsp+D0h] [rbp-38h] BYREF
  Windows::Internal::ComTaskPool::CThread *v81; // [rsp+E8h] [rbp-20h]
  Microsoft::WRL::ComPtr<ITaskService> v82; // [rsp+F0h] [rbp-18h] BYREF
  tagMSG msg; // [rsp+F8h] [rbp-10h] BYREF
  struct tagMSG Msg; // [rsp+130h] [rbp+28h] BYREF
  wchar_t pszDest[264]; // [rsp+168h] [rbp+60h] BYREF
  void *retaddr; // [rsp+3B0h] [rbp+2A8h]

  msg.hwnd = (HWND__ *)-2LL;
  v1 = this;
  v81 = this;
  this->_dwThreadId = GetCurrentThreadId();
  v72 = 0LL;
  tlsThreadData.wpunkThreadLifetimeRef = (IUnknown *)0x7FFFFFFF;
  Error = 0;
  if ( `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool == -1 )
  {
    CurrentProcessId = GetCurrentProcessId();
    Error = StringCchPrintfW(pszDest, 0x104uLL, L"ComTaskPool:%d", CurrentProcessId);
    while ( Error >= 0 )
    {
      if ( `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool != -1 )
        break;
      v4 = OpenSemaphoreW(0x1F0003u, 0, pszDest);
      if ( v4 )
      {
        tlsThreadData.lTaskpoolThreadType = 0;
        while ( !ReleaseSemaphore(v4, 1, &tlsThreadData.lTaskpoolThreadType) )
        {
          if ( GetLastError() != 298 )
            goto LABEL_10;
        }
        WaitForSingleObject(v4, 0);
        `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool = tlsThreadData.lTaskpoolThreadType;
LABEL_10:
        CloseHandle(v4);
        continue;
      }
      if ( GetLastError() != 2 || (v5 = TlsAlloc(), v6 = v5, v5 == -1) )
      {
        Error = ResultFromKnownLastError();
      }
      else
      {
        SemaphoreW = CreateSemaphoreW(0LL, v5, v5 + 1, pszDest);
        if ( !SemaphoreW )
        {
          Error = ResultFromKnownLastError();
          goto LABEL_19;
        }
        if ( GetLastError() == 183 )
        {
          CloseHandle(SemaphoreW);
LABEL_19:
          TlsFree(v6);
          continue;
        }
        `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool = v6;
      }
    }
  }
  v8 = `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool;
  LODWORD(v67) = `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool;
  if ( Error < 0 )
    goto LABEL_198;
  TlsSetValue(
    `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool,
    &tlsThreadData.wpunkThreadLifetimeRef);
  Error = CoInitializeEx(0LL, v1->_apartment != MTA ? 2 : 0);
  if ( Error < 0 )
    goto LABEL_198;
  v9 = 0LL;
  spThreadLifetimeRef.ptr_ = 0LL;
  v10 = 0LL;
  v75 = 0LL;
  ppunk = 0LL;
  Error = SHCreateThreadRef((LONG *)&tlsThreadData.wpunkThreadLifetimeRef + 1, &ppunk);
  if ( Error >= 0 )
  {
    v69 = 0LL;
    v11 = ppunk->QueryInterface(ppunk, &GUID_853513c1_37ae_4cec_b347_ec9ead33065a, (void **)&v69);
    v1->_fUseThreadRefEvent = v11 >= 0;
    if ( v11 >= 0 )
      Error = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v69 + 24LL))(v69, v1->_hThreadUpdate);
    v12 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( Error >= 0 )
    {
      v10 = ppunk;
      ppunk = 0LL;
      v75 = v10;
    }
  }
  v13 = ppunk;
  if ( ppunk )
  {
    ppunk = 0LL;
    v13->Release(v13);
  }
  if ( Error >= 0 )
  {
    v72 = v10;
    v9 = 0LL;
    spThreadLifetimeRef.ptr_ = 0LL;
    v66 = 0LL;
    Error = SHCreateThreadRef(&v1->_cThreadRefs, &v66);
    if ( Error >= 0 )
    {
      v70 = 0LL;
      v14 = v66->QueryInterface(v66, &GUID_853513c1_37ae_4cec_b347_ec9ead33065a, (void **)&v70);
      v1->_fUseThreadRefEvent = v14 >= 0;
      if ( v14 >= 0 )
        Error = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v70 + 24LL))(v70, v1->_hThreadUpdate);
      v15 = v70;
      if ( v70 )
      {
        v70 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( Error >= 0 )
      {
        v9 = v66;
        v66 = 0LL;
        spThreadLifetimeRef.ptr_ = v9;
      }
    }
    v16 = v66;
    if ( v66 )
    {
      v66 = 0LL;
      v16->Release(v16);
    }
    if ( Error >= 0 )
    {
      Error = SHSetThreadRef(v9);
      v78 = Error;
      if ( Error >= 0 )
      {
        LODWORD(tlsThreadData.wpunkThreadLifetimeRef) = (v1->_options | (v1->_apartment << 24)) + 1;
        v1->_hrInitialize = 0;
        hEventStart = v1->_hEventStart;
        if ( hEventStart )
          SetEvent(hEventStart);
        pTaskInit = v1->_pTaskInit;
        if ( pTaskInit )
        {
          ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pTaskInit->spTask.ptr_;
          if ( ptr )
          {
            pTaskInit->spTask.ptr_ = 0LL;
            Release = ptr->Release;
            if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
            else
              ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)))Release)(
                ptr,
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
          }
          operator delete(pTaskInit);
        }
        v1->_pTaskInit = 0LL;
        v1->_fExecuting = 0;
        _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
        while ( 1 )
        {
          while ( !v1->_task.spTask.ptr_ )
          {
            v57 = v1->_cThreadRefs == 1;
            if ( v1->_cThreadRefs > 1 )
            {
              Windows::Internal::ComTaskPool::CThread::_WaitForThreadUpdate(v1, 0xFFFFFFFF);
              v57 = v1->_cThreadRefs == 1;
            }
            if ( v57 && Windows::Internal::ComTaskPool::s_fWaitForMoreTasks )
            {
              TickCount = GetTickCount();
              v59 = TickCount + 30000;
              while ( !v1->_task.spTask.ptr_ )
              {
                if ( TickCount >= v59 )
                  goto LABEL_178;
                if ( MsgWaitForMultipleObjectsEx(1u, &v1->_hThreadUpdate, v59 - TickCount, 0x1CFFu, 6u) == -1 )
                  ResultFromKnownLastError();
                while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
                  Windows::Internal::ComTaskPool::CThread::_DispatchMessage(v1, &Msg);
                TickCount = GetTickCount();
              }
            }
            else
            {
LABEL_178:
              if ( !v1->_task.spTask.ptr_
                && v1->_cThreadRefs <= 1
                && SHIDWORD(tlsThreadData.wpunkThreadLifetimeRef) <= 1 )
              {
                AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
                if ( v1->_task.spTask.ptr_
                  || Windows::Internal::ComTaskPool::s_taskFloodingList._pFront
                  || Windows::Internal::ComTaskPool::s_cThreadsStarting )
                {
                  v60 = 0;
                }
                else
                {
                  v60 = 1;
                  p_pNext = &Windows::Internal::ComTaskPool::s_pThreadList;
                  if ( Windows::Internal::ComTaskPool::s_pThreadList != v1 )
                  {
                    do
                      p_pNext = &(*p_pNext)->_pNext;
                    while ( *p_pNext != v1 );
                  }
                  *p_pNext = v1->_pNext;
                  v1->_pNext = 0LL;
                  v1->Release(v1);
                  if ( !Windows::Internal::ComTaskPool::s_pThreadList && Windows::Internal::ComTaskPool::s_hEventCache )
                  {
                    CloseHandle(Windows::Internal::ComTaskPool::s_hEventCache);
                    Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
                  }
                }
                ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
                if ( v60 )
                {
                  SHSetThreadRef(0LL);
                  v72 = 0LL;
                  LODWORD(tlsThreadData.wpunkThreadLifetimeRef) = 0x7FFFFFFF;
                  v10 = v75;
                  v9 = spThreadLifetimeRef.ptr_;
                  Error = v78;
                  goto LABEL_192;
                }
              }
            }
          }
          while ( PeekMessageW((LPMSG)&msg.message, 0LL, 0, 0, 1u) )
            Windows::Internal::ComTaskPool::CThread::_DispatchMessage(v1, (tagMSG *)&msg.message);
          LODWORD(tlsThreadData.wpunkThreadLifetimeRef) = (v1->_options | (v1->_apartment << 24) | 0x800000) + 1;
          v21 = v1->_task.spTask.ptr_;
          Run = (__int64 (__fastcall *)())v21->Run;
          if ( Run == Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run )
          {
            BroadcastDVRComponent::OnApplicationViewChangedTask(
              (BroadcastDVRComponent *)v21[4].__vftable,
              (IApplicationView *)v21[2].__vftable,
              (APPLICATION_VIEW_CHANGE)v21[3].__vftable);
            goto LABEL_109;
          }
          if ( Run == Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___::Run )
          {
            v23 = v21[3].__vftable;
            v24 = (HRESULT (__fastcall *)(CGITCallbackArray *, unsigned int *))*((_QWORD *)v23->QueryInterface + 3);
            if ( v24 == CGITCallbackArray::GetCount )
            {
              v25 = (unsigned __int64)v23->Run;
              if ( v25 > 0xFFFFFFFF )
              {
                LODWORD(v25) = -1;
                LODWORD(v64) = -1;
                v26 = -2147024362;
              }
              else
              {
                LODWORD(v64) = v23->Run;
                v26 = 0;
              }
            }
            else
            {
              v26 = v24((CGITCallbackArray *)v23, (unsigned int *)&v64);
              LODWORD(v25) = v64;
            }
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x7Bu,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
                v26);
              goto LABEL_109;
            }
            v27 = 0;
            if ( (_DWORD)v25 )
            {
              while ( 1 )
              {
                v68.ptr_ = 0LL;
                v28 = (CGITCallbackArray *)v21[3].__vftable;
                Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&v68);
                GetMarshalSizeMax = (HRESULT (__fastcall *)(CGITCallbackArray *, unsigned int, const _GUID *, void **))v28->GetMarshalSizeMax;
                if ( GetMarshalSizeMax != CGITCallbackArray::GetAt )
                  break;
                v68.ptr_ = 0LL;
                if ( (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)v27 < v28->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable )
                {
                  v31 = (CGITCookieObject *)v28->marshaller_.ptr_[v27].__vftable;
                  GetInterface = (HRESULT (__fastcall *)(CGITCookieObject *, const _GUID *, void **))v31->GetInterface;
                  if ( GetInterface == CGITCookieObject::GetInterface )
                  {
                    v33 = v31->_spGIT.ptr_->GetInterfaceFromGlobal(
                            v31->_spGIT.ptr_,
                            v31->_dwCookie,
                            &GUID_c179334c_4295_40d3_bea1_c654d965605a,
                            (void **)&v68.ptr_);
                    v30 = v33;
                    if ( v33 < 0 )
                      wil::details::in1diag3::Return_Hr(retaddr, 0x35u, "shell\\lib\\gitreglist.cpp", v33);
                    goto LABEL_76;
                  }
                  v34 = GetInterface(v31, &GUID_c179334c_4295_40d3_bea1_c654d965605a, (void **)&v68.ptr_);
                  goto LABEL_75;
                }
                v30 = -2147024809;
LABEL_76:
                if ( v30 >= 0 )
                  ((void (__fastcall *)(IVirtualDesktopNotification *, Windows::Internal::IComPoolTask_vtbl *))v21[2].__vftable)(
                    v68.ptr_,
                    v21[4].__vftable);
                else
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    0x7Bu,
                    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
                    v30);
                Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&v68);
                if ( ++v27 >= (unsigned int)v64 )
                {
                  v1 = v81;
                  goto LABEL_109;
                }
              }
              v34 = GetMarshalSizeMax(v28, v27, &GUID_c179334c_4295_40d3_bea1_c654d965605a, (void **)&v68.ptr_);
LABEL_75:
              v30 = v34;
              goto LABEL_76;
            }
          }
          else if ( Run == Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run )
          {
            v35 = (IObjectArray *)v21[2].__vftable;
            v76.ptr_ = v35;
            if ( v35 )
              v35->AddRef(v35);
            v77 = 0;
            GetCount = v35->GetCount;
            if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
            {
              if ( v35[3].__vftable > (IObjectArray_vtbl *)0xFFFFFFFFLL )
              {
                v77 = -1;
                v37 = -2147024362;
              }
              else
              {
                v77 = (unsigned int)v35[3].__vftable;
                v37 = 0;
              }
            }
            else
            {
              v37 = GetCount(v35, &v77);
            }
            if ( v37 < 0 )
              wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", v37);
            v79.m_index = 0;
            v79.m_currentObject.ptr_ = 0LL;
            v79.m_adapter = (const ObjectArrayAdapter<IShellTargetingChangeNotification> *const)&v76;
            ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::GetCurrentObject(&v79);
            v80.m_index = v77;
            v80.m_currentObject.ptr_ = 0LL;
            v80.m_adapter = (const ObjectArrayAdapter<IShellTargetingChangeNotification> *const)&v76;
            for ( i = &v80; ; i = &v79 )
            {
              ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::GetCurrentObject(i);
              if ( v79.m_index == v80.m_index && v79.m_adapter == v80.m_adapter )
                break;
              v39 = v79.m_currentObject.ptr_;
              v82.ptr_ = (ITaskService *)v79.m_currentObject.ptr_;
              if ( v79.m_currentObject.ptr_ )
                v79.m_currentObject.ptr_->AddRef(v79.m_currentObject.ptr_);
              v39->TargetChanged(v39, (SHELL_TARGET_IDENTIFIER)v21[3].__vftable, (IApplicationView *)v21[4].__vftable);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
              ++v79.m_index;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v80.m_currentObject);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v79.m_currentObject);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v76);
          }
          else if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::Run )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::Run(v1->_task.spTask.ptr_);
          }
          else if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___::Run )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___::Run(v1->_task.spTask.ptr_);
          }
          else if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run(v1->_task.spTask.ptr_);
          }
          else if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a______ptr64_::Run )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a______ptr64_::Run((__int64)v1->_task.spTask.ptr_);
          }
          else
          {
            v40 = (Windows::Internal::ComTaskPool::CRemoteTask *)v1->_task.spTask.ptr_;
            if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CRemoteTask::Run )
              Windows::Internal::ComTaskPool::CRemoteTask::Run(v40);
            else
              ((void (__fastcall *)(Windows::Internal::ComTaskPool::CRemoteTask *))Run)(v40);
          }
LABEL_109:
          LODWORD(tlsThreadData.wpunkThreadLifetimeRef) = (v1->_options | (v1->_apartment << 24)) + 1;
          hEventWait = v1->_hEventWait;
          if ( hEventWait )
          {
            SetEvent(hEventWait);
            v1->_hEventWait = 0LL;
          }
          v42 = 0LL;
          spThreadRef.ptr_ = 0LL;
          AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          pFront = v1->_taskList._pFront;
          if ( pFront )
            break;
          pFront = Windows::Internal::ComTaskPool::s_taskFloodingList._pFront;
          if ( Windows::Internal::ComTaskPool::s_taskFloodingList._pFront )
          {
            Windows::Internal::ComTaskPool::s_taskFloodingList._pFront = Windows::Internal::ComTaskPool::s_taskFloodingList._pFront->pNext;
            pFront->pNext = 0LL;
            pBack = Windows::Internal::ComTaskPool::s_taskFloodingList._pBack;
            if ( Windows::Internal::ComTaskPool::s_taskFloodingList._pBack == pFront )
              pBack = 0LL;
            Windows::Internal::ComTaskPool::s_taskFloodingList._pBack = pBack;
            if ( pFront )
            {
              if ( pFront->dwCallingContext == v1->_task.dwCallingContext
                && Windows::Internal::ComTaskPool::CThread::Eligible(v1, pFront->apartment, pFront->options) )
              {
                goto LABEL_123;
              }
              v42 = pFront;
            }
          }
          v1->_fPotentiallyDeadlocked = 0;
          v45 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *)v1->_task.spTask.ptr_;
          v1->_task.spTask.ptr_ = 0LL;
          spThreadRef.ptr_ = v45;
LABEL_133:
          ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          if ( !v45 )
            goto LABEL_163;
          spThreadRef.ptr_ = 0LL;
          DecrementObjectCount = (unsigned int (__fastcall *)(Microsoft::WRL::Details::ModuleBase *))v45->Release;
          if ( (char *)DecrementObjectCount != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            goto LABEL_162;
          if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(&v45->refcount_) )
            goto LABEL_163;
          v52 = (void *(__fastcall *)(Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_28e381728a25b292addb57396d526bfd> > *, unsigned int))v45->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
          if ( v52 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>::`scalar deleting destructor' )
          {
LABEL_137:
            v53 = v45->_lambda.spThis.ptr_;
            if ( v53 )
            {
              v45->_lambda.spThis.ptr_ = 0LL;
              v53->Release(v53);
            }
            v54 = v45->_lambda.args.ptr_;
            if ( v54 )
            {
              v45->_lambda.args.ptr_ = 0LL;
              v54->Release(v54);
            }
LABEL_141:
            v45->refcount_ = -1073741823;
            operator delete(v45);
            goto LABEL_160;
          }
          if ( (char *)v52 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4d8f81cd41aabd4d4cc84313cd551d00_>::`scalar deleting destructor' )
          {
            v55 = v45->_lambda.spThis.ptr_;
            if ( v55 )
            {
              v45->_lambda.spThis.ptr_ = 0LL;
              v55->Release(v55);
            }
            v56 = v45->_lambda.handlerMarshaled._spMarshal.ptr_;
            if ( v56 )
            {
              v45->_lambda.handlerMarshaled._spMarshal.ptr_ = 0LL;
              v56->Release(v56);
            }
            goto LABEL_141;
          }
          if ( (char *)v52 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5845e6e4604f51f91a2809903abb4c7b_>::`vector deleting destructor' )
            goto LABEL_137;
          if ( (char *)v52 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6ef196455555df36307fc15d2ccc7ba4_>::`vector deleting destructor' )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6ef196455555df36307fc15d2ccc7ba4_>::`vector deleting destructor'(
              v45,
              1u);
          }
          else if ( (char *)v52 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_85ebc8c3a45ef9432d43a396427b8477_>::`scalar deleting destructor' )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_85ebc8c3a45ef9432d43a396427b8477_>::`scalar deleting destructor'(
              (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_85ebc8c3a45ef9432d43a396427b8477> > *)v45,
              1u);
          }
          else if ( (char *)v52 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d9789bb2175b1fa91a59323fd187f28_>::`vector deleting destructor' )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d9789bb2175b1fa91a59323fd187f28_>::`vector deleting destructor'(
              (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2d9789bb2175b1fa91a59323fd187f28> > *)v45,
              1u);
          }
          else if ( (char *)v52 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ &>::`scalar deleting destructor' )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ &>::`scalar deleting destructor'(
              (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> &> *)v45,
              1);
          }
          else if ( (char *)v52 == (char *)Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor' )
          {
            Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor'(
              (Windows::Internal::ComTaskPool::CRemoteTask *)v45,
              1u);
          }
          else
          {
            v52((Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_28e381728a25b292addb57396d526bfd> > *)v45, 1u);
          }
LABEL_160:
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            DecrementObjectCount = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_162:
            ((void (*)(void))DecrementObjectCount)();
          }
LABEL_163:
          if ( v42 )
            Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v42);
        }
        v1->_taskList._pFront = pFront->pNext;
        pFront->pNext = 0LL;
        if ( v1->_taskList._pBack == pFront )
          v1->_taskList._pBack = 0LL;
LABEL_123:
        v46 = GetTickCount();
        v45 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *)v1->_task.spTask.ptr_;
        v1->_task.spTask.ptr_ = 0LL;
        spThreadRef.ptr_ = v45;
        v1->_task.apartment = pFront->apartment;
        v1->_task.options = pFront->options;
        v1->_task.dwCallingContext = pFront->dwCallingContext;
        v47 = pFront->spTask.ptr_;
        pFront->spTask.ptr_ = 0LL;
        v48 = v1->_task.spTask.ptr_;
        if ( v48 )
          v48->Release(v48);
        v1->_task.spTask.ptr_ = v47;
        v1->_dwTaskStartTickCount = v46;
        v1->_hEventWait = 0LL;
        v1->_fPotentiallyDeadlocked = 0;
        dwThreadId = v1->_dwThreadId;
        if ( GetCurrentThreadId() != dwThreadId && dwThreadId )
        {
          if ( v1->_fUseThreadRefEvent )
            SetEvent(v1->_hThreadUpdate);
          else
            PostThreadMessageW(dwThreadId, 0, 0LL, 0LL);
        }
        v50 = pFront->spTask.ptr_;
        if ( v50 )
        {
          pFront->spTask.ptr_ = 0LL;
          v50->Release(v50);
        }
        operator delete(pFront);
        goto LABEL_133;
      }
    }
LABEL_192:
    v8 = v67;
  }
  CoUninitialize();
  if ( v9 )
  {
    spThreadLifetimeRef.ptr_ = 0LL;
    v9->Release(v9);
  }
  if ( v10 )
  {
    v75 = 0LL;
    v10->Release(v10);
  }
  if ( Error < 0 )
  {
LABEL_198:
    v1->_hrInitialize = Error;
    v62 = v1->_hEventStart;
    if ( v62 )
      SetEvent(v62);
    v63 = v1->_pTaskInit;
    if ( v63 )
    {
      Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v63);
      v1->_pTaskInit = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
    Windows::Internal::ComTaskPool::s_TryRemoveThread(v1, 1);
    Windows::Internal::ComTaskPool::TaskList::Clear(&v1->_taskList);
  }
  if ( v8 != -1 )
    TlsSetValue(v8, 0LL);
}
