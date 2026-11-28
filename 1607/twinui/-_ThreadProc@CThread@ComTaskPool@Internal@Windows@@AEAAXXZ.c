/*
 * XREFs of ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180094C40
 * Callers:
 *     ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x1800C021C (-s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z.c)
 *     ?s_ThreadPoolCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x180188100 (-s_ThreadPoolCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180092470 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z @ 0x180094BCC (-_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ??_E?$CTaskWrapper@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800C0300 (--_E-$CTaskWrapper@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Run@?$CTaskWrapper@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C03A0 (-Run@-$CTaskWrapper@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x1800C0B68 (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1800C0C8C (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ??_E?$CTaskWrapper@V_lambda_de7a847248f7e9ff51c83bca1460305a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800DD190 (--_E-$CTaskWrapper@V_lambda_de7a847248f7e9ff51c83bca1460305a_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_G?$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E6800 (--_G-$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Run@?$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800E68A0 (-Run@-$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ??_E?$CTaskWrapper@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800F1D40 (--_E-$CTaskWrapper@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Run@?$CTaskWrapper@V_lambda_94e78e0ab61cd36278875a1a9164841b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800F1DD0 (-Run@-$CTaskWrapper@V_lambda_94e78e0ab61cd36278875a1a9164841b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ??_G?$CTaskWrapper@V_lambda_a3591665a52ded712d1c3a2203e5d967_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800F3200 (--_G-$CTaskWrapper@V_lambda_a3591665a52ded712d1c3a2203e5d967_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Run@?$CTaskWrapper@V_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800F3260 (-Run@-$CTaskWrapper@V_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Run@?$CTaskWrapper@V_lambda_9928eb333352994a41c4bfc26d3c15a3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180175580 (-Run@-$CTaskWrapper@V_lambda_9928eb333352994a41c4bfc26d3c15a3_@@@ComTaskPool@Internal@Windows@@U.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x18026F938 (-Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_9bfcdedc9431ed62816a8472b97e3b70_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x18026FF9C (--1-$CTaskWrapper@V_lambda_9bfcdedc9431ed62816a8472b97e3b70_@@@ComTaskPool@Internal@Windows@@UEA.c)
 *     ??1?$CTaskWrapper@V_lambda_5f803f865b4b07caa2d72f9fc7ffab60_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x18026FFC4 (--1-$CTaskWrapper@V_lambda_5f803f865b4b07caa2d72f9fc7ffab60_@@@ComTaskPool@Internal@Windows@@UEA.c)
 *     ??1?$CTaskWrapper@V_lambda_28e381728a25b292addb57396d526bfd_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x18026FFEC (--1-$CTaskWrapper@V_lambda_28e381728a25b292addb57396d526bfd_@@@ComTaskPool@Internal@Windows@@UEA.c)
 *     _lambda_b503fe08d4c0fbc06a8f8acb1e7e9643_::operator() @ 0x180273DAC (_lambda_b503fe08d4c0fbc06a8f8acb1e7e9643_--operator().c)
 *     _lambda_5f803f865b4b07caa2d72f9fc7ffab60_::operator() @ 0x18027521C (_lambda_5f803f865b4b07caa2d72f9fc7ffab60_--operator().c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z @ 0x18027C9F4 (-_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z @ 0x18027D564 (-s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::_ThreadProc(Windows::Internal::ComTaskPool::CThread *this)
{
  HRESULT Error; // r13d
  DWORD CurrentProcessId; // eax
  HANDLE v4; // rbx
  LONG v5; // eax
  DWORD v6; // ebx
  HANDLE SemaphoreW; // rdi
  DWORD v8; // r14d
  IUnknown *v9; // rbx
  IUnknown *v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  IUnknown *v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  IUnknown *v16; // rcx
  void *v17; // rcx
  _QWORD *v18; // rbx
  __int64 v19; // rcx
  void (__fastcall *v20)(__int64, __int64 (__fastcall *)(_QWORD, _QWORD)); // rax
  __int64 v21; // r9
  void (__fastcall *v22)(__int64); // rax
  void *v23; // rcx
  struct Windows::Internal::ComTaskPool::TaskData *v24; // r12
  unsigned int *v25; // rdi
  __int64 v26; // rax
  __int64 *v27; // rbx
  DWORD v28; // eax
  DWORD v29; // r14d
  __int64 v30; // r15
  __int64 v31; // rcx
  DWORD v32; // r14d
  __int64 v33; // rcx
  volatile int *v34; // rdx
  __int64 v35; // rax
  void (*v36)(void); // rax
  __int64 (__fastcall *v37)(__int64, char, __int64, __int64); // rax
  bool v38; // zf
  DWORD TickCount; // eax
  DWORD v40; // ebx
  struct Windows::Internal::ComTaskPool::CThread **v41; // rcx
  char v42; // bl
  __int64 v43; // rax
  void *v44; // rcx
  struct Windows::Internal::ComTaskPool::TaskData *v45; // rcx
  DWORD v46; // [rsp+38h] [rbp-D0h]
  IUnknown *ppunk; // [rsp+40h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-C0h] BYREF
  __int32 PreviousCount[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 TlsValue; // [rsp+58h] [rbp-B0h] BYREF
  IUnknown *v51; // [rsp+60h] [rbp-A8h]
  __int64 v52; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v53; // [rsp+70h] [rbp-98h] BYREF
  __int64 v54; // [rsp+78h] [rbp-90h]
  IUnknown *v55; // [rsp+80h] [rbp-88h]
  __int64 *v56; // [rsp+88h] [rbp-80h]
  IUnknown *v57; // [rsp+90h] [rbp-78h]
  tagMSG Msg; // [rsp+98h] [rbp-70h] BYREF
  tagMSG v59; // [rsp+C8h] [rbp-40h] BYREF
  WCHAR Name[264]; // [rsp+F8h] [rbp-10h] BYREF

  *((_DWORD *)this + 22) = GetCurrentThreadId();
  Error = 0;
  TlsValue = 0x7FFFFFFFLL;
  v51 = 0LL;
  if ( `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool == -1 )
  {
    CurrentProcessId = GetCurrentProcessId();
    Error = StringCchPrintfW((wchar_t *)Name, 0x104uLL, L"ComTaskPool:%d", CurrentProcessId);
    while ( Error >= 0 )
    {
      if ( `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool != -1 )
        break;
      v4 = OpenSemaphoreW(0x1F0003u, 0, Name);
      if ( v4 )
      {
        PreviousCount[0] = 0;
        while ( !ReleaseSemaphore(v4, 1, PreviousCount) )
        {
          if ( GetLastError() != 298 )
          {
            CloseHandle(v4);
            goto LABEL_19;
          }
        }
        WaitForSingleObject(v4, 0);
        `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool = PreviousCount[0];
        CloseHandle(v4);
        continue;
      }
      if ( GetLastError() != 2 || (v5 = TlsAlloc(), v6 = v5, v5 == -1) )
      {
        Error = ResultFromKnownLastError();
      }
      else
      {
        SemaphoreW = CreateSemaphoreW(0LL, v5, v5 + 1, Name);
        if ( !SemaphoreW )
        {
          Error = ResultFromKnownLastError();
          goto LABEL_18;
        }
        if ( GetLastError() == 183 )
        {
          CloseHandle(SemaphoreW);
LABEL_18:
          TlsFree(v6);
          continue;
        }
        `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool = v6;
      }
LABEL_19:
      ;
    }
  }
  v8 = `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool;
  v46 = `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool;
  if ( Error < 0 )
    goto LABEL_155;
  TlsSetValue(`Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool, &TlsValue);
  Error = CoInitializeEx(0LL, *((_DWORD *)this + 20) != 0 ? 2 : 0);
  if ( Error < 0 )
    goto LABEL_155;
  v9 = 0LL;
  v57 = 0LL;
  v55 = 0LL;
  ppunk = 0LL;
  v10 = 0LL;
  Error = SHCreateThreadRef((LONG *)&TlsValue + 1, &ppunk);
  if ( Error < 0 )
    goto LABEL_29;
  v52 = 0LL;
  v11 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))ppunk->QueryInterface)(
          ppunk,
          &GUID_853513c1_37ae_4cec_b347_ec9ead33065a,
          &v52);
  *((_BYTE *)this + 120) = v11 >= 0;
  if ( v11 >= 0 )
    Error = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v52 + 24LL))(v52, *((_QWORD *)this + 14));
  v12 = v52;
  if ( v52 )
  {
    v52 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( Error < 0 )
  {
LABEL_29:
    v13 = ppunk;
  }
  else
  {
    v10 = ppunk;
    v13 = 0LL;
    ppunk = 0LL;
    v57 = v10;
  }
  if ( v13 )
  {
    ppunk = 0LL;
    ((void (__fastcall *)(IUnknown *))v13->Release)(v13);
  }
  if ( Error >= 0 )
  {
    v51 = v10;
    v55 = 0LL;
    punk = 0LL;
    Error = SHCreateThreadRef((LONG *)this + 23, &punk);
    if ( Error < 0 )
      goto LABEL_40;
    v53 = 0LL;
    v14 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
            punk,
            &GUID_853513c1_37ae_4cec_b347_ec9ead33065a,
            &v53);
    *((_BYTE *)this + 120) = v14 >= 0;
    if ( v14 >= 0 )
      Error = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v53 + 24LL))(v53, *((_QWORD *)this + 14));
    v15 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    if ( Error < 0 )
    {
LABEL_40:
      v16 = punk;
    }
    else
    {
      v9 = punk;
      v16 = 0LL;
      punk = 0LL;
      v55 = v9;
    }
    if ( v16 )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v16->Release)(v16);
    }
    if ( Error >= 0 )
    {
      LODWORD(v54) = SHSetThreadRef(v9);
      Error = v54;
      if ( (int)v54 >= 0 )
      {
        v17 = (void *)*((_QWORD *)this + 7);
        LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24)) + 1;
        *((_DWORD *)this + 12) = 0;
        if ( v17 )
          SetEvent(v17);
        v18 = (_QWORD *)*((_QWORD *)this + 8);
        if ( v18 )
        {
          v19 = v18[2];
          if ( v19 )
          {
            v18[2] = 0LL;
            v20 = *(void (__fastcall **)(__int64, __int64 (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v19 + 16LL);
            if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                v19,
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
            else
              v20(
                v19,
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
          }
          operator delete(v18);
        }
        *((_QWORD *)this + 8) = 0LL;
        *((_BYTE *)this + 96) = 0;
        _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
        while ( 1 )
        {
          while ( !*((_QWORD *)this + 18) )
          {
            v38 = *((_DWORD *)this + 23) == 1;
            if ( *((int *)this + 23) > 1 )
            {
              Windows::Internal::ComTaskPool::CThread::_WaitForThreadUpdate((HANDLE *)this, 0xFFFFFFFF);
              v38 = *((_DWORD *)this + 23) == 1;
            }
            if ( v38 && Windows::Internal::ComTaskPool::s_fWaitForMoreTasks )
            {
              TickCount = GetTickCount();
              v40 = TickCount + 30000;
              while ( !*((_QWORD *)this + 18) )
              {
                if ( TickCount >= v40 )
                  goto LABEL_136;
                if ( MsgWaitForMultipleObjectsEx(1u, (const HANDLE *)this + 14, v40 - TickCount, 0x1CFFu, 6u) == -1 )
                  ResultFromKnownLastError();
                while ( PeekMessageW(&v59, 0LL, 0, 0, 1u) )
                  Windows::Internal::ComTaskPool::CThread::_DispatchMessage(this, &v59);
                TickCount = GetTickCount();
              }
            }
            else
            {
LABEL_136:
              if ( !*((_QWORD *)this + 18) && *((int *)this + 23) <= 1 && SHIDWORD(TlsValue) <= 1 )
              {
                AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
                if ( *((_QWORD *)this + 18)
                  || Windows::Internal::ComTaskPool::s_taskFloodingList
                  || Windows::Internal::ComTaskPool::s_cThreadsStarting )
                {
                  v42 = 0;
                }
                else
                {
                  v41 = &Windows::Internal::ComTaskPool::s_pThreadList;
                  v42 = 1;
                  if ( Windows::Internal::ComTaskPool::s_pThreadList != this )
                  {
                    do
                      v41 = (struct Windows::Internal::ComTaskPool::CThread **)((char *)*v41 + 16);
                    while ( *v41 != this );
                  }
                  *v41 = (struct Windows::Internal::ComTaskPool::CThread *)*((_QWORD *)this + 2);
                  v43 = *(_QWORD *)this;
                  *((_QWORD *)this + 2) = 0LL;
                  (*(void (__fastcall **)(Windows::Internal::ComTaskPool::CThread *))(v43 + 16))(this);
                  if ( !Windows::Internal::ComTaskPool::s_pThreadList && Windows::Internal::ComTaskPool::s_hEventCache )
                  {
                    CloseHandle(Windows::Internal::ComTaskPool::s_hEventCache);
                    Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
                  }
                }
                ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
                if ( v42 )
                {
                  SHSetThreadRef(0LL);
                  v10 = v57;
                  v9 = v55;
                  v8 = v46;
                  v51 = 0LL;
                  Error = v54;
                  LODWORD(TlsValue) = 0x7FFFFFFF;
                  goto LABEL_150;
                }
              }
            }
          }
          while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
            Windows::Internal::ComTaskPool::CThread::_DispatchMessage(this, &Msg);
          v21 = *((_QWORD *)this + 18);
          LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24) | 0x800000) + 1;
          v22 = *(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL);
          if ( v22 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>::Run )
          {
            BroadcastDVRComponent::OnApplicationViewChangedTask(
              *(_QWORD *)(v21 + 32),
              *(int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))(v21 + 16),
              *(_DWORD *)(v21 + 24));
          }
          else if ( (char *)v22 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5f803f865b4b07caa2d72f9fc7ffab60_>::Run )
          {
            lambda_5f803f865b4b07caa2d72f9fc7ffab60_::operator()(v21 + 16);
          }
          else if ( (char *)v22 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9bfcdedc9431ed62816a8472b97e3b70_>::Run )
          {
            lambda_b503fe08d4c0fbc06a8f8acb1e7e9643_::operator()(v21 + 24, *(_QWORD *)(v21 + 16));
          }
          else if ( (char *)v22 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_77375fd5b076156b42602113b9641f00_>::Run )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_77375fd5b076156b42602113b9641f00_>::Run(v21);
          }
          else if ( (char *)v22 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_94e78e0ab61cd36278875a1a9164841b_>::Run )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_94e78e0ab61cd36278875a1a9164841b_>::Run(v21);
          }
          else if ( (char *)v22 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_11f141fcc5ef1b67451ec476cbdbdb55_>::Run )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_11f141fcc5ef1b67451ec476cbdbdb55_>::Run(v21);
          }
          else if ( (char *)v22 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_>::Run )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_>::Run(v21);
          }
          else if ( (char *)v22 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9928eb333352994a41c4bfc26d3c15a3_>::Run )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9928eb333352994a41c4bfc26d3c15a3_>::Run(v21);
          }
          else
          {
            v22(v21);
          }
          v23 = (void *)*((_QWORD *)this + 5);
          LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24)) + 1;
          if ( v23 )
          {
            SetEvent(v23);
            *((_QWORD *)this + 5) = 0LL;
          }
          v24 = 0LL;
          AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          v25 = (unsigned int *)*((_QWORD *)this + 3);
          if ( v25 )
            break;
          v25 = (unsigned int *)Windows::Internal::ComTaskPool::s_taskFloodingList;
          if ( Windows::Internal::ComTaskPool::s_taskFloodingList )
          {
            Windows::Internal::ComTaskPool::s_taskFloodingList = *(_QWORD *)(Windows::Internal::ComTaskPool::s_taskFloodingList
                                                                           + 24);
            *((_QWORD *)v25 + 3) = 0LL;
            v26 = qword_1807880A0;
            if ( (unsigned int *)qword_1807880A0 == v25 )
              v26 = 0LL;
            qword_1807880A0 = v26;
            if ( v25 )
            {
              if ( v25[2] == *((_DWORD *)this + 34)
                && (unsigned __int8)Windows::Internal::ComTaskPool::CThread::Eligible(this, *v25, v25[1]) )
              {
                goto LABEL_88;
              }
              v24 = (struct Windows::Internal::ComTaskPool::TaskData *)v25;
            }
          }
          *((_BYTE *)this + 97) = 0;
          v27 = (__int64 *)*((_QWORD *)this + 18);
          v56 = v27;
          *((_QWORD *)this + 18) = 0LL;
LABEL_98:
          ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          if ( v27 )
          {
            v35 = *v27;
            v56 = 0LL;
            v36 = *(void (**)(void))(v35 + 16);
            if ( (char *)v36 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              goto LABEL_120;
            if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                    (Microsoft::WRL::Details *)((char *)v27 + 12),
                    v34) )
            {
              v37 = *(__int64 (__fastcall **)(__int64, char, __int64, __int64))(*v27 + 32);
              if ( v37 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>::`scalar deleting destructor' )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>::~CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>(v27);
                operator delete(v27);
              }
              else if ( (char *)v37 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5f803f865b4b07caa2d72f9fc7ffab60_>::`vector deleting destructor' )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5f803f865b4b07caa2d72f9fc7ffab60_>::~CTaskWrapper<_lambda_5f803f865b4b07caa2d72f9fc7ffab60_>(v27);
                operator delete(v27);
              }
              else if ( (char *)v37 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9bfcdedc9431ed62816a8472b97e3b70_>::`vector deleting destructor' )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9bfcdedc9431ed62816a8472b97e3b70_>::~CTaskWrapper<_lambda_9bfcdedc9431ed62816a8472b97e3b70_>(v27);
                operator delete(v27);
              }
              else if ( (char *)v37 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_77375fd5b076156b42602113b9641f00_>::`scalar deleting destructor' )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_77375fd5b076156b42602113b9641f00_>::`scalar deleting destructor'(
                  v27,
                  1LL);
              }
              else if ( (char *)v37 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7a26999a8ff8ee75627551ee74790a9c_>::`vector deleting destructor' )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7a26999a8ff8ee75627551ee74790a9c_>::`vector deleting destructor'(
                  v27,
                  1LL);
              }
              else if ( (char *)v37 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a3591665a52ded712d1c3a2203e5d967_>::`scalar deleting destructor' )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a3591665a52ded712d1c3a2203e5d967_>::`scalar deleting destructor'(
                  v27,
                  1LL);
              }
              else if ( (char *)v37 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_>::`vector deleting destructor' )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_>::`vector deleting destructor'(
                  v27,
                  1LL);
              }
              else if ( (char *)v37 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_de7a847248f7e9ff51c83bca1460305a_>::`vector deleting destructor' )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_de7a847248f7e9ff51c83bca1460305a_>::`vector deleting destructor'(
                  v27,
                  1LL);
              }
              else
              {
                ((void (__fastcall *)(__int64 *, __int64))v37)(v27, 1LL);
              }
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
              {
                v36 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_120:
                v36();
              }
            }
          }
          if ( v24 )
            Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v24);
        }
        *((_QWORD *)this + 3) = *((_QWORD *)v25 + 3);
        *((_QWORD *)v25 + 3) = 0LL;
        if ( *((unsigned int **)this + 4) == v25 )
          *((_QWORD *)this + 4) = 0LL;
LABEL_88:
        v28 = GetTickCount();
        v27 = (__int64 *)*((_QWORD *)this + 18);
        v29 = v28;
        *((_QWORD *)this + 18) = 0LL;
        *((_DWORD *)this + 32) = *v25;
        *((_DWORD *)this + 33) = v25[1];
        *((_DWORD *)this + 34) = v25[2];
        v30 = *((_QWORD *)v25 + 2);
        *((_QWORD *)v25 + 2) = 0LL;
        v31 = *((_QWORD *)this + 18);
        v56 = v27;
        if ( v31 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        *((_QWORD *)this + 18) = v30;
        *((_DWORD *)this + 40) = v29;
        v32 = *((_DWORD *)this + 22);
        *((_QWORD *)this + 5) = 0LL;
        *((_BYTE *)this + 97) = 0;
        if ( GetCurrentThreadId() != v32 && v32 )
        {
          if ( *((_BYTE *)this + 120) )
            SetEvent(*((HANDLE *)this + 14));
          else
            PostThreadMessageW(v32, 0, 0LL, 0LL);
        }
        v33 = *((_QWORD *)v25 + 2);
        if ( v33 )
        {
          *((_QWORD *)v25 + 2) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        }
        operator delete(v25);
        goto LABEL_98;
      }
    }
  }
LABEL_150:
  CoUninitialize();
  if ( v9 )
    ((void (__fastcall *)(IUnknown *))v9->Release)(v9);
  if ( v10 )
    ((void (__fastcall *)(IUnknown *))v10->Release)(v10);
  if ( Error < 0 )
  {
LABEL_155:
    v44 = (void *)*((_QWORD *)this + 7);
    *((_DWORD *)this + 12) = Error;
    if ( v44 )
      SetEvent(v44);
    v45 = (struct Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 8);
    if ( v45 )
    {
      Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v45);
      *((_QWORD *)this + 8) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
    Windows::Internal::ComTaskPool::s_TryRemoveThread(this, 1);
    Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::CThread *)((char *)this + 24));
  }
  if ( v8 != -1 )
    TlsSetValue(v8, 0LL);
}
