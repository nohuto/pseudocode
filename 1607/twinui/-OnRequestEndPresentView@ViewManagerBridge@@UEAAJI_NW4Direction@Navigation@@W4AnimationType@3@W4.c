/*
 * XREFs of ?OnRequestEndPresentView@ViewManagerBridge@@UEAAJI_NW4Direction@Navigation@@W4AnimationType@3@W4AnimationFlags@3@@Z @ 0x180123FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetStopResult@?$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180018DF0 (-SetStopResult@-$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180080470 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ViewVisibilityChanged@ViewEventDispatcher@@QEAAXW4EventPhase@@IW4Visibility@@@Z @ 0x180121BEC (-ViewVisibilityChanged@ViewEventDispatcher@@QEAAXW4EventPhase@@IW4Visibility@@@Z.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?ReportStopActivity@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180123330 (-ReportStopActivity@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Para.c)
 *     ??$Start@AEAIAEA_N@OnRequestEndPresentView@ViewManagerInteropTraceLogging@@SA?AV01@AEAIAEA_N@Z @ 0x1801266D0 (--$Start@AEAIAEA_N@OnRequestEndPresentView@ViewManagerInteropTraceLogging@@SA-AV01@AEAIAEA_N@Z.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     ??1?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18012B08C (--1-$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderTyp_ea_18012B08C.c)
 *     ?reset@?$shared_object@V?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801917D8 (-reset@-$shared_object@V-$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTa_ea_1801917D8.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ViewManagerBridge::OnRequestEndPresentView(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // r8
  char v7; // bl
  int v9; // eax
  int v10; // edx
  volatile signed __int32 *v11; // rbx
  struct ViewManagerInteropLogging *v12; // rax
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C8h] BYREF
  int *v15; // [rsp+48h] [rbp-C0h]
  __int64 v16; // [rsp+50h] [rbp-B8h]
  void **v17; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-A8h] BYREF
  int v19; // [rsp+78h] [rbp-90h]
  _DWORD *v20; // [rsp+88h] [rbp-80h]
  int v21; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v22[48]; // [rsp+98h] [rbp-70h] BYREF
  void *v23; // [rsp+C8h] [rbp-40h]
  char v24; // [rsp+D0h] [rbp-38h]
  void *Block; // [rsp+170h] [rbp+68h]
  __int64 v26; // [rsp+178h] [rbp+70h]
  volatile signed __int32 *v27; // [rsp+188h] [rbp+80h] BYREF

  v16 = -2LL;
  ViewManagerInteropTraceLogging::OnRequestEndPresentView::Start<unsigned int &,bool &>((ViewManagerInteropTraceLogging::OnRequestEndPresentView *)&v17);
  ViewEventDispatcher::ViewVisibilityChanged(*(RTL_SRWLOCK **)(a1 + 40), 1u, a2, a3 != 0);
  LOBYTE(v6) = a3;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 64) + 144LL))(*(_QWORD *)(a1 + 64), a2, v6);
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v17);
  v17 = &ViewManagerInteropTraceLogging::OnRequestEndPresentView::`vftable';
  v7 = 1;
  if ( !v27 )
    goto LABEL_2;
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v17,
    &SRWLock);
  if ( !v27 || *v27 != 1 )
  {
    v7 = 0;
    wil::details::shared_object<wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v27);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v7 )
  {
LABEL_2:
    if ( *v20 == 1 )
    {
      v9 = v20[21];
      LODWORD(v13) = v9;
      v10 = -2147024322;
      if ( v9 < 0 )
        v10 = v9;
      wil::ActivityBase<StartMenuExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<StartMenuExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v20,
        v10,
        &v13);
      wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity((ViewManagerInteropTraceLogging::HandleWindowCreated *)&v17);
    }
  }
  if ( v27 )
  {
    if ( _InterlockedExchangeAdd(v27, 0xFFFFFFFF) == 1 )
    {
      v11 = v27;
      v15 = (int *)v27;
      if ( v27 )
      {
        wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>(v27 + 2);
        operator delete((void *)v11);
      }
    }
    v27 = 0LL;
  }
  v15 = &v21;
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v26 = 0LL;
  }
  if ( v24 )
  {
    free_0(v23);
    v24 = 0;
  }
  v23 = 0LL;
  if ( v21 == 1 )
  {
    v21 = 2;
    v12 = ViewManagerInteropLogging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v12 + 1), v22);
  }
  v21 = 3;
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  return 0LL;
}
