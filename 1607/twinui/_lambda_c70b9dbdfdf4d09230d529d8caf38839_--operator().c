/*
 * XREFs of _lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator() @ 0x1805118E0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c70b9dbdfdf4d09230d529d8caf38839_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805137B0 (-Run@-$CTaskWrapper@V_lambda_c70b9dbdfdf4d09230d529d8caf38839_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1801A50BC (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180512118 (-ContinueOnCurrentThread@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180514F40 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1805164A0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180516B84 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x180517340 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18051778C (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180585BC8 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  HKEY v6; // rcx
  int v7; // eax
  int v8; // eax
  _BYTE v10[80]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 8),
    (wil::ActivityThreadWatcher *)v10);
  v2 = *(_QWORD *)(a1 + 320);
  v3 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
    {
      if ( (`_lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator()'::`21'::`local static guard' & 1) == 0 )
      {
        `_lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator()'::`21'::regkeylock = 0LL;
        `_lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator()'::`21'::`local static guard' |= 1u;
      }
      wil::srwlock::lock_exclusive(
        (RTL_SRWLOCK *)&`_lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator()'::`21'::regkeylock,
        &SRWLock);
      if ( (_DWORD)`_lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator()'::`20'::dwTimeInMilliseconds == -1 )
        SHRegGetDWORDWithDefault(
          v6,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
          L"BubbleTimeInMilliseconds",
          0x493E0u,
          (unsigned int *)&`_lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator()'::`20'::dwTimeInMilliseconds);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      if ( !(unsigned __int8)wil::handle_wait(
                               *(wil **)(*(_QWORD *)a1 + 376LL),
                               (void *)(unsigned int)`_lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator()'::`20'::dwTimeInMilliseconds) )
      {
        v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3E3,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v7);
      }
    }
    v4 = 0;
  }
  else
  {
    if ( v3 != -2147319765 && v3 != -2147024713 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E3,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v3);
    v5 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(v2, 3LL);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3E3,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v5);
  }
  if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
  {
    v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3E3,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v8);
  }
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(a1 + 8, 0LL);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
  return v4;
}
