/*
 * XREFs of ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x18040EEE8
 * Callers:
 *     ?AppendToChain@ModalExperienceDialog@@QEAAJPEAUIUnknown@@W4AppendOptions@1@@Z @ 0x18040EDE8 (-AppendToChain@ModalExperienceDialog@@QEAAJPEAUIUnknown@@W4AppendOptions@1@@Z.c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x1804114D8 (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_4df4eb7c37e600869e79f5b7f28355e7_::operator() @ 0x18040E3C4 (_lambda_4df4eb7c37e600869e79f5b7f28355e7_--operator().c)
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ @ 0x18040F054 (-AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x18040F338 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180410828 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ??4?$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180563B40 (--4-$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rax
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  char v8; // si
  __int64 v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-30h] BYREF
  _QWORD *v12[2]; // [rsp+30h] [rbp-20h] BYREF
  char v13; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v15; // [rsp+70h] [rbp+20h] BYREF
  RTL_SRWLOCK *v16; // [rsp+78h] [rbp+28h] BYREF

  ObjectWithSrwLock::AssertLockNotHeld((ObjectWithSrwLock *)(*(int *)(*(_QWORD *)(a1 + 8) + 4LL) + a1 + 8));
  v4 = *a2;
  v15 = 0LL;
  v5 = (*v4)(a2, &GUID_602076f4_9793_429d_a999_f951052e28e9, &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C,
      (__int64)"internal\\shell\\inc\\chaininghelpers.h",
      (const char *)(unsigned int)v5);
    goto LABEL_12;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 64LL))(v15, a1);
  if ( v6 >= 0 )
  {
    *((_QWORD *)&v11 + 1) = a1;
    *(_QWORD *)&v11 = &v15;
    wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v12, &v11);
    ObjectWithSrwLock::LockExclusive(*(int *)(*(_QWORD *)(a1 + 8) + 4LL) + a1 + 8, &v16);
    if ( *(_QWORD *)(a1 + 16) )
    {
      v7 = 355LL;
    }
    else
    {
      if ( !*(_QWORD *)(a1 + 24) )
      {
        Microsoft::WRL::ComPtr<IOSTaskCompletion>::operator=(a1 + 24, &v15);
        ++*(_DWORD *)(a1 + 32);
        *(_BYTE *)(a1 + 48) = 1;
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
        v8 = 0;
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(a1, 0LL);
        v6 = 0;
LABEL_10:
        if ( v8 )
        {
          v13 = 0;
          lambda_4df4eb7c37e600869e79f5b7f28355e7_::operator()(v12);
        }
        goto LABEL_12;
      }
      v7 = 357LL;
    }
    v6 = -2147024811;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\shell\\inc\\chaininghelpers.h",
      (const char *)0x80070055LL);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
    v8 = v13;
    goto LABEL_10;
  }
LABEL_12:
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
