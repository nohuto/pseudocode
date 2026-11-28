/*
 * XREFs of ??$RunAsync@V_lambda_03cd8f9c11c3b75e9e31d9155b53654a_@@@NotificationDispatcher@@QEAAJV_lambda_03cd8f9c11c3b75e9e31d9155b53654a_@@@Z @ 0x180086D20
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5f803f865b4b07caa2d72f9fc7ffab60_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C0680 (-Run@-$CTaskWrapper@V_lambda_5f803f865b4b07caa2d72f9fc7ffab60_@@@ComTaskPool@Internal@Windows@@U.c)
 *     _lambda_5f803f865b4b07caa2d72f9fc7ffab60_::operator() @ 0x18027521C (_lambda_5f803f865b4b07caa2d72f9fc7ffab60_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@Z @ 0x180171964 (--$CreateAsyncCallbackWithLambda@V_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@@YA-AV-$ComPtr@UIA.c)
 *     ?InternalRelease@?$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@IEAAKXZ @ 0x18018367C (-InternalRelease@-$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180270D2C (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802BDA4C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall NotificationDispatcher::RunAsync<_lambda_03cd8f9c11c3b75e9e31d9155b53654a_>(
        __int64 a1,
        LPMALLOC *a2)
{
  volatile int *v4; // rdx
  LPMALLOC v5; // r10
  __int64 v6; // r10
  __int64 v7; // r14
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v11; // rdx
  __int64 v12; // r15
  __int64 v13; // r9
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbx
  char *v20; // r12
  unsigned __int64 v21; // r13
  int *v22; // rdx
  volatile int *v23; // rdx
  LPMALLOC v24; // r10
  __int64 v25; // r10
  int v26[2]; // [rsp+20h] [rbp-58h] BYREF
  LPMALLOC ppMalloc[10]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+18h] BYREF
  __int64 v30; // [rsp+98h] [rbp+20h] BYREF

  ppMalloc[2] = (LPMALLOC)-2LL;
  ppMalloc[0] = *a2;
  if ( ppMalloc[0] )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  ppMalloc[1] = a2[1];
  CreateAsyncCallbackWithLambda<_lambda_e06f31f306e1f92e5da87b2d7004ab51_>(&v30, ppMalloc);
  v5 = ppMalloc[0];
  if ( ppMalloc[0] )
  {
    ppMalloc[0] = 0LL;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
            (Microsoft::WRL::Details *)((char *)&v5[7].__vftable + 4),
            v4) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  v7 = v30;
  if ( !v30 )
  {
    v8 = -2147024882;
    v9 = 28LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\NotificationDispatcher.h",
      (const char *)(unsigned int)v8,
      v26[0]);
    Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(a2);
    return (unsigned int)v8;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 72, &SRWLock);
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v8 = -2147467260;
    v11 = 105LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
      (const char *)(unsigned int)v8,
      v26[0]);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&SRWLock);
    v9 = 29LL;
    goto LABEL_9;
  }
  v12 = v7;
  *(_QWORD *)v26 = v7;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v8 = 0;
  v13 = *(_QWORD *)(a1 + 48);
  v14 = *(_QWORD *)(a1 + 64);
  if ( v13 != v14 )
    goto LABEL_33;
  v15 = v13 + 1;
  v8 = -2147024774;
  v16 = 4294967294LL;
  if ( v15 <= 0xFFFFFFFE )
  {
    v8 = 0;
    if ( v15 > v14 )
    {
      v17 = 2 * v14;
      if ( !is_mul_ok(v14, 2uLL) )
      {
        v8 = -2147024362;
        goto LABEL_36;
      }
      if ( v14 > 0x1000 )
        v17 = v14 + 4096;
      v18 = v17;
      if ( v15 > v17 )
        v18 = v15;
      if ( v18 <= 0xFFFFFFFE )
      {
        v16 = v17;
        if ( v15 > v17 )
          v16 = v15;
      }
      v19 = 8 * v16;
      if ( is_mul_ok(v16, 8uLL) )
      {
        v20 = (char *)CoTaskMemRealloc(*(LPVOID *)(a1 + 40), 8 * v16);
        if ( !v20 )
        {
          v8 = -2147024882;
          goto LABEL_36;
        }
        if ( CoGetMalloc(1u, ppMalloc) >= 0 )
        {
          v21 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc[0]->GetSize)(ppMalloc[0], v20);
          ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->Release)(ppMalloc[0]);
          if ( v21 > v19 )
            memset_0(&v20[v19], 0, v21 - v19);
        }
        v8 = 0;
        *(_QWORD *)(a1 + 64) = v16;
        *(_QWORD *)(a1 + 40) = v20;
      }
      else
      {
        v8 = -2147024362;
      }
    }
  }
  if ( v8 >= 0 )
  {
LABEL_33:
    v22 = (int *)(*(_QWORD *)(a1 + 40) + 8 * (*(_QWORD *)(a1 + 48))++);
    if ( v22 )
    {
      *(_QWORD *)v22 = 0LL;
      if ( v22 != v26 )
      {
        *(_QWORD *)v22 = v7;
        v12 = 0LL;
        *(_QWORD *)v26 = 0LL;
      }
    }
  }
LABEL_36:
  if ( v12 )
  {
    *(_QWORD *)v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v8 < 0 )
  {
    v11 = 106LL;
    goto LABEL_40;
  }
  PostMessageW(*(HWND *)(a1 + 32), 0x401u, 0LL, 0LL);
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    SRWLock = 0LL;
  }
  v30 = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v24 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
            (Microsoft::WRL::Details *)((char *)&v24[7].__vftable + 4),
            v23) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 56LL))(v25, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return 0LL;
}
