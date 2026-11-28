/*
 * XREFs of ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x180517340
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_988c99231eff8a06e6cfba89f2dad10c_@@@details@wil@@QEAA@XZ @ 0x180511468 (--1-$ScopeExitFn@V_lambda_988c99231eff8a06e6cfba89f2dad10c_@@@details@wil@@QEAA@XZ.c)
 *     _lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator() @ 0x1805118E0 (_lambda_c70b9dbdfdf4d09230d529d8caf38839_--operator().c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180511BB8 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIInspectable@@@Z @ 0x180512CD0 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notif.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x180516864 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x180516A0C (-_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(__int64 a1, unsigned int a2)
{
  RTL_SRWLOCK *v4; // rcx
  bool v5; // si
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 384), &SRWLock);
  v4 = SRWLock;
  v5 = *(_DWORD *)(a1 + 352) != a2;
  *(_DWORD *)(a1 + 352) = a2;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( !v5 )
    return 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 32LL))(*(_QWORD *)(a1 + 272), a2);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4E2,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
