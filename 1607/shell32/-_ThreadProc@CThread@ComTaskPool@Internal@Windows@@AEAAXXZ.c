/*
 * XREFs of ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x1800D855C
 * Callers:
 *     ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x18007E60C (-s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z.c)
 * Callees:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x1800120E0 (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x18001220C (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Run@?$CTaskWrapper@V_lambda_a1c42671c329139d4c753db45b76f447_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18003B350 (-Run@-$CTaskWrapper@V_lambda_a1c42671c329139d4c753db45b76f447_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18007C2CC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180085350 (-Run@-$CTaskWrapper@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z @ 0x180087E70 (-s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800A70C0 (-Run@-$CTaskWrapper@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x1800D89CC (-_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ?SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoolTask@34@@Z @ 0x1800D8CEC (-SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoo.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D8E50 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?Run@?$CTaskWrapper@V_lambda_87f216275485a33158d9771180cf869d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800D8FB0 (-Run@-$CTaskWrapper@V_lambda_87f216275485a33158d9771180cf869d_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z @ 0x18011D0BC (-s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_225b3f908421449566cd64e57784a50e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180125260 (-Run@-$CTaskWrapper@V_lambda_225b3f908421449566cd64e57784a50e_@@@ComTaskPool@Internal@Windows@@U.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z @ 0x1802595C4 (-_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z.c)
 *     ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x180259664 (-Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z.c)
 *     ?_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z @ 0x1802ADB94 (-_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::_ThreadProc(Windows::Internal::ComTaskPool::CThread *this)
{
  HRESULT TaskPoolTlsSlot; // esi
  DWORD v3; // ebx
  int *v4; // r15
  void *v5; // rcx
  int v6; // eax
  Windows::Internal::ComTaskPool::TaskData *v7; // rcx
  bool v8; // zf
  DWORD TickCount; // eax
  DWORD v10; // ebx
  __int64 v11; // rcx
  void (*v12)(void); // rax
  void *v13; // rcx
  struct Windows::Internal::ComTaskPool::TaskData *v14; // r14
  unsigned int *v15; // rbx
  _QWORD *v16; // rbx
  __int64 v17; // rax
  void (__fastcall *v18)(_QWORD *); // rax
  DWORD v19; // eax
  __int64 v20; // rax
  void *v21; // rcx
  struct Windows::Internal::ComTaskPool::TaskData *v22; // rcx
  unsigned int v23; // edx
  DWORD dwTlsIndex; // [rsp+38h] [rbp-69h] BYREF
  __int64 TlsValue; // [rsp+40h] [rbp-61h] BYREF
  struct IUnknown *v26; // [rsp+48h] [rbp-59h]
  _QWORD *v27; // [rsp+50h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-49h] BYREF
  struct IUnknown *v29; // [rsp+60h] [rbp-41h] BYREF
  tagMSG v30; // [rsp+68h] [rbp-39h] BYREF
  tagMSG Msg; // [rsp+98h] [rbp-9h] BYREF

  dwTlsIndex = -1;
  *((_DWORD *)this + 22) = GetCurrentThreadId();
  TlsValue = 0x7FFFFFFFLL;
  v26 = 0LL;
  TaskPoolTlsSlot = Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot(&dwTlsIndex);
  if ( TaskPoolTlsSlot < 0 )
    goto LABEL_69;
  v3 = dwTlsIndex;
  TlsSetValue(dwTlsIndex, &TlsValue);
  TaskPoolTlsSlot = CoInitializeEx(0LL, *((_DWORD *)this + 20) != 0 ? 2 : 0);
  if ( TaskPoolTlsSlot < 0 )
    goto LABEL_69;
  v29 = 0LL;
  punk = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v29);
  TaskPoolTlsSlot = Windows::Internal::ComTaskPool::CThread::_CreateThreadRef(this, (int *)&TlsValue + 1, &v29);
  if ( TaskPoolTlsSlot >= 0 )
  {
    v26 = v29;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
    v4 = (int *)((char *)this + 92);
    TaskPoolTlsSlot = Windows::Internal::ComTaskPool::CThread::_CreateThreadRef(this, (int *)this + 23, &punk);
    if ( TaskPoolTlsSlot >= 0 )
    {
      TaskPoolTlsSlot = SHSetThreadRef(punk);
      if ( TaskPoolTlsSlot >= 0 )
      {
        v5 = (void *)*((_QWORD *)this + 7);
        v6 = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24)) + 1;
        *((_DWORD *)this + 12) = 0;
        LODWORD(TlsValue) = v6;
        if ( v5 )
          SetEvent(v5);
        v7 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 8);
        if ( v7 )
          Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v7);
        *((_QWORD *)this + 8) = 0LL;
        *((_BYTE *)this + 96) = 0;
        _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
        while ( 1 )
        {
          if ( *((_QWORD *)this + 18) )
            goto LABEL_23;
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
                goto LABEL_40;
              if ( MsgWaitForMultipleObjectsEx(1u, (const HANDLE *)this + 14, v10 - TickCount, 0x1CFFu, 6u) == -1 )
                ResultFromKnownLastError();
              while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
                Windows::Internal::ComTaskPool::CThread::_DispatchMessage(this, &Msg);
              TickCount = GetTickCount();
            }
LABEL_23:
            while ( PeekMessageW(&v30, 0LL, 0, 0, 1u) )
              Windows::Internal::ComTaskPool::CThread::_DispatchMessage(this, &v30);
            v11 = *((_QWORD *)this + 18);
            LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24) | 0x800000) + 1;
            v12 = *(void (**)(void))(*(_QWORD *)v11 + 24LL);
            if ( (char *)v12 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_87f216275485a33158d9771180cf869d_>::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_87f216275485a33158d9771180cf869d_>::Run();
            }
            else if ( (char *)v12 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a1c42671c329139d4c753db45b76f447_>::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a1c42671c329139d4c753db45b76f447_>::Run(v11);
            }
            else if ( (char *)v12 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_eb2a12295e864ed1145c800c2c4416cb_>::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_eb2a12295e864ed1145c800c2c4416cb_>::Run(v11);
            }
            else if ( (char *)v12 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_225b3f908421449566cd64e57784a50e_>::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_225b3f908421449566cd64e57784a50e_>::Run();
            }
            else if ( (char *)v12 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0e9a4d9f7741092d9588b6c6c621e66e_>::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0e9a4d9f7741092d9588b6c6c621e66e_>::Run(v11);
            }
            else
            {
              v12();
            }
            v13 = (void *)*((_QWORD *)this + 5);
            LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24)) + 1;
            if ( v13 )
            {
              SetEvent(v13);
              *((_QWORD *)this + 5) = 0LL;
            }
            v27 = 0LL;
            v14 = 0LL;
            AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            v15 = (unsigned int *)*((_QWORD *)this + 3);
            if ( v15 )
            {
              *((_QWORD *)this + 3) = *((_QWORD *)v15 + 3);
              *((_QWORD *)v15 + 3) = 0LL;
              if ( *((unsigned int **)this + 4) == v15 )
                *((_QWORD *)this + 4) = 0LL;
            }
            else
            {
              v15 = (unsigned int *)Windows::Internal::ComTaskPool::s_taskFloodingList;
              if ( !Windows::Internal::ComTaskPool::s_taskFloodingList )
                goto LABEL_30;
              Windows::Internal::ComTaskPool::s_taskFloodingList = *(_QWORD *)(Windows::Internal::ComTaskPool::s_taskFloodingList
                                                                             + 24);
              *((_QWORD *)v15 + 3) = 0LL;
              v20 = qword_1806BE1B8;
              if ( (unsigned int *)qword_1806BE1B8 == v15 )
                v20 = 0LL;
              qword_1806BE1B8 = v20;
              if ( !v15 )
                goto LABEL_30;
              if ( v15[2] != *((_DWORD *)this + 34)
                || !(unsigned __int8)Windows::Internal::ComTaskPool::CThread::Eligible(this, *v15, v15[1]) )
              {
                v14 = (struct Windows::Internal::ComTaskPool::TaskData *)v15;
                v15 = 0LL;
              }
              if ( !v15 )
              {
LABEL_30:
                *((_BYTE *)this + 97) = 0;
                v16 = (_QWORD *)*((_QWORD *)this + 18);
                v27 = v16;
                *((_QWORD *)this + 18) = 0LL;
                goto LABEL_31;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v27);
            v19 = GetTickCount();
            Windows::Internal::ComTaskPool::CThread::SetThreadTask((_DWORD)this, (_DWORD)v15, v19, 0, (__int64)&v27);
            Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'((Windows::Internal::ComTaskPool::TaskData *)v15);
            v16 = v27;
LABEL_31:
            ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            if ( v16 )
            {
              v17 = *v16;
              v27 = 0LL;
              v18 = *(void (__fastcall **)(_QWORD *))(v17 + 16);
              if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v16);
              else
                v18(v16);
            }
            if ( v14 )
              Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v14);
          }
          else
          {
LABEL_40:
            if ( *((_QWORD *)this + 18) )
              goto LABEL_23;
            if ( *v4 <= 1 && SHIDWORD(TlsValue) <= 1 && Windows::Internal::ComTaskPool::s_TryRemoveThread(this, 0) )
            {
              SHSetThreadRef(0LL);
              v3 = dwTlsIndex;
              v26 = 0LL;
              LODWORD(TlsValue) = 0x7FFFFFFF;
              break;
            }
          }
        }
      }
    }
  }
  CoUninitialize();
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v29);
  if ( TaskPoolTlsSlot < 0 )
  {
LABEL_69:
    v21 = (void *)*((_QWORD *)this + 7);
    *((_DWORD *)this + 12) = TaskPoolTlsSlot;
    if ( v21 )
      SetEvent(v21);
    v22 = (struct Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 8);
    if ( v22 )
    {
      Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v22);
      *((_QWORD *)this + 8) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
    Windows::Internal::ComTaskPool::s_TryRemoveThread(this, 1);
    Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::TaskData **)this + 3, v23);
    v3 = dwTlsIndex;
  }
  if ( v3 != -1 )
    TlsSetValue(v3, 0LL);
}
