/*
 * XREFs of _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x18043D7B0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e___::Run @ 0x18043F000 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801877A8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18033A5E4 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x180371AC8 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18043A194 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180440EB0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180441580 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x180441CA8 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180442100 (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_323f18872dc92eeba7466eb2d167d94e_::operator()(__int64 a1)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v2; // rbx
  HRESULT v3; // eax
  unsigned int v4; // edi
  HRESULT v5; // eax
  HRESULT DWORD; // eax
  int v7; // ecx
  HRESULT v8; // eax
  HRESULT v9; // eax
  wil::ActivityThreadWatcher continuation; // [rsp+20h] [rbp-58h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+80h] [rbp+8h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    &continuation);
  v2 = *(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)(a1 + 320);
  v3 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
    {
      if ( (`_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`21'::`local static guard' & 1) == 0 )
      {
        `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`21'::regkeylock.m_lock.0 = 0LL;
        `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`21'::`local static guard' |= 1u;
      }
      wil::srwlock::lock_exclusive(
        (Microsoft::WRL::Wrappers::SRWLock *)&`_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`21'::regkeylock,
        &lock);
      if ( `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds == -1 )
      {
        DWORD = SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
                  L"BubbleTimeInMilliseconds",
                  &`_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds);
        v7 = `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds;
        if ( DWORD < 0 )
          v7 = 300000;
        `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds = v7;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
      if ( !(unsigned __int8)wil::handle_wait(
                               *(void **)(*(_QWORD *)a1 + 376LL),
                               `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds) )
      {
        v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x3E3u,
            "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v8);
      }
    }
    v4 = 0;
  }
  else
  {
    if ( v3 != -2147319765 && v3 != -2147024713 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3E3u,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v3);
    v5 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(v2, Hidden);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x3E3u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v5);
  }
  if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
  {
    v9 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x3E3u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v9);
  }
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    0);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&continuation);
  return v4;
}
