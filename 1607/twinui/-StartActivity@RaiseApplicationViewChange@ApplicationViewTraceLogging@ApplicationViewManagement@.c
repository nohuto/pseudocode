/*
 * XREFs of ?StartActivity@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180085CE0
 * Callers:
 *     ??$Start@AEAPEAUIApplicationView@@AEAW4APPLICATION_VIEW_CHANGE@@AEAPEAUIUnknown@@@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@SA?AV012@AEAPEAUIApplicationView@@AEAW4APPLICATION_VIEW_CHANGE@@AEAPEAUIUnknown@@@Z @ 0x180086364 (--$Start@AEAPEAUIApplicationView@@AEAW4APPLICATION_VIEW_CHANGE@@AEAPEAUIUnknown@@@RaiseApplicati.c)
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?LockExclusive@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18008BEA0 (-LockExclusive@-$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Pa.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F9A0 (-GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800F309C (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A8B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIAppSize.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x18027B42C (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VLaunchExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180442A68 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VLaunchExecuteCommandBase@@U-$InterfaceList@UIEx.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::StartActivity(
        __int64 a1,
        CWinRTApplicationView *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // r12d
  int (*v8)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  CWinRTApplicationView *v9; // r9
  CWinRTApplicationView *v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int CanCastTo; // eax
  __int64 v14; // r9
  CWinRTApplicationView *v15; // r9
  int v16; // eax
  __int64 v17; // r9
  __int64 (__fastcall *v18)(CWinRTApplicationView *__hidden, unsigned __int16 **); // rax
  __int64 v19; // rax
  int v20; // eax
  int v21; // ebx
  void *v22; // rax
  int ViewId; // eax
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rbx
  const WCHAR *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  const GUID *v30; // r9
  _QWORD *v31; // rbx
  _QWORD *v32; // rcx
  CWinRTApplicationView *v33; // rcx
  ULONG UserDataCount; // [rsp+20h] [rbp-E0h]
  CWinRTApplicationView *v35; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  BOOL fPending; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v38; // [rsp+44h] [rbp-BCh] BYREF
  DWORD CurrentThreadId; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+4Ch] [rbp-B4h] BYREF
  BOOL v41; // [rsp+50h] [rbp-B0h] BYREF
  void *v42; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A0h]
  __int64 v44; // [rsp+68h] [rbp-98h]
  LPVOID Context; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v46; // [rsp+78h] [rbp-88h] BYREF
  PSRWLOCK SRWLock; // [rsp+80h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  __int64 v49; // [rsp+98h] [rbp-68h]
  unsigned __int16 *UserData; // [rsp+A0h] [rbp-60h] BYREF
  int v51; // [rsp+A8h] [rbp-58h]
  int v52; // [rsp+ACh] [rbp-54h]
  void *v53; // [rsp+B0h] [rbp-50h]
  int v54; // [rsp+B8h] [rbp-48h]
  int v55; // [rsp+BCh] [rbp-44h]
  DWORD *p_CurrentThreadId; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  const WCHAR *v58; // [rsp+D0h] [rbp-30h]
  int v59; // [rsp+D8h] [rbp-28h]
  int v60; // [rsp+DCh] [rbp-24h]
  int *v61; // [rsp+E0h] [rbp-20h]
  __int64 v62; // [rsp+E8h] [rbp-18h]
  BOOL *v63; // [rsp+F0h] [rbp-10h]
  __int64 v64; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v49 = -2LL;
  v5 = a3;
  v35 = 0LL;
  v8 = **(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))a2;
  if ( v8 == CWin32ApplicationView::QueryInterface )
  {
    v35 = 0LL;
    if ( *(_QWORD *)&GUID_979cde28_2164_437c_b963_55e5d4ac1d02.Data1 == *(_QWORD *)&GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data1
      && *(_QWORD *)GUID_979cde28_2164_437c_b963_55e5d4ac1d02.Data4 == *(_QWORD *)GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data4 )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<LaunchExecuteCommandBase,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        a2,
        a2,
        a3);
      v35 = a2;
      goto LABEL_30;
    }
    v35 = 0LL;
    if ( InlineIsEqualGUID(&GUID_979cde28_2164_437c_b963_55e5d4ac1d02, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
    {
      v10 = v9;
      v35 = v9;
LABEL_14:
      (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v10 + 8LL))(v10);
      goto LABEL_30;
    }
    if ( InlineIsEqualGUID(&GUID_979cde28_2164_437c_b963_55e5d4ac1d02, &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
    {
      v10 = (CWinRTApplicationView *)(v11 + 8);
      v35 = (CWinRTApplicationView *)(v11 + 8);
      v12 = 0;
    }
    else
    {
      v12 = -2147467262;
    }
    if ( v12 >= 0 )
      goto LABEL_14;
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  (char *)a2 + 128,
                  &GUID_979cde28_2164_437c_b963_55e5d4ac1d02,
                  &v35);
    goto LABEL_12;
  }
  if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v35 = 0LL;
    if ( !InlineIsEqualGUID(&GUID_979cde28_2164_437c_b963_55e5d4ac1d02, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(&GUID_979cde28_2164_437c_b963_55e5d4ac1d02, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea) )
      {
        v10 = a2;
        v35 = a2;
        goto LABEL_14;
      }
      if ( InlineIsEqualGUID(&GUID_979cde28_2164_437c_b963_55e5d4ac1d02, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
      {
        v10 = v15;
        v35 = v15;
        v16 = 0;
      }
      else if ( InlineIsEqualGUID(
                  &GUID_979cde28_2164_437c_b963_55e5d4ac1d02,
                  &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
      {
        v10 = (CWinRTApplicationView *)(v17 + 8);
        v35 = (CWinRTApplicationView *)(v17 + 8);
        v16 = 0;
      }
      else
      {
        v16 = -2147467262;
      }
      if ( v16 >= 0 )
        goto LABEL_14;
      if ( InlineIsEqualGUID(&GUID_979cde28_2164_437c_b963_55e5d4ac1d02, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387) )
      {
        v35 = v10;
        goto LABEL_14;
      }
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                    (CWinRTApplicationView *)((char *)v10 + 8),
                    &GUID_979cde28_2164_437c_b963_55e5d4ac1d02,
                    (void **)&v35);
LABEL_12:
      if ( CanCastTo < 0 )
        goto LABEL_30;
      v10 = v35;
      goto LABEL_14;
    }
    v35 = a2;
    (*(void (__fastcall **)(CWinRTApplicationView *))(v14 + 8))(a2);
  }
  else
  {
    ((void (__fastcall *)(CWinRTApplicationView *, GUID *, CWinRTApplicationView **))v8)(
      a2,
      &GUID_979cde28_2164_437c_b963_55e5d4ac1d02,
      &v35);
  }
LABEL_30:
  pv = 0LL;
  v18 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, unsigned __int16 **))(*(_QWORD *)v35 + 24LL);
  if ( v18 != CWin32ApplicationView::GetViewId )
  {
    if ( v18 == CWinRTApplicationView::GetViewId )
      ViewId = CWinRTApplicationView::GetViewId(v35, (unsigned __int16 **)&pv);
    else
      ViewId = v18(v35, (unsigned __int16 **)&pv);
    v21 = ViewId;
LABEL_38:
    if ( v21 < 0 )
      goto LABEL_66;
    goto LABEL_39;
  }
  pv = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v19 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v35 + 20) + 24LL))(*((_QWORD *)v35 + 20));
  v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          &v42,
          L"W32:%p",
          v19);
  v21 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)v20,
      UserDataCount);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v42);
    goto LABEL_38;
  }
  v22 = v42;
  v42 = 0LL;
  pv = v22;
  v43 = 0LL;
  v44 = 0LL;
LABEL_39:
  wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v24 = *(_QWORD *)(a1 + 48);
  if ( (`ApplicationViewManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ApplicationViewManagementLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ApplicationViewManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180787D50;
    qword_180787D50[0] = &ApplicationViewManagementLogging::`vftable';
    qword_180787D68 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180787D50,
      (const struct _TlgProvider_t *const)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, qword_180787D50);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    *(_QWORD *)(v24 + 8) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v24 + 8));
  *(_DWORD *)v24 = 1;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( (`ApplicationViewManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ApplicationViewManagementLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ApplicationViewManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &v38, &v46);
  if ( v38 )
  {
    v46 = qword_180787D50;
    qword_180787D50[0] = &ApplicationViewManagementLogging::`vftable';
    qword_180787D68 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180787D50,
      (const struct _TlgProvider_t *const)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, qword_180787D50);
  }
  v26 = *((_QWORD *)v46 + 1);
  if ( *(_DWORD *)v26 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v57 = 4LL;
    v27 = &pszDefault;
    LODWORD(v28) = 0;
    if ( pv )
    {
      v27 = (const WCHAR *)pv;
      v28 = -1LL;
      do
        ++v28;
      while ( *((_WORD *)pv + v28) );
    }
    v58 = v27;
    v59 = 2 * v28 + 2;
    v60 = 0;
    v40 = v5;
    v61 = &v40;
    v62 = 4LL;
    v41 = a4 != 0;
    v63 = &v41;
    v64 = 4LL;
    v29 = *(_QWORD *)(a1 + 48);
    if ( !*(_BYTE *)(v29 + 4) || _TlgGuidIsZero((const struct _GUID *)(v29 + 24)) )
      v30 = 0LL;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180682E43 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v26 + 8);
    v51 = *UserData;
    v52 = 2;
    v53 = &unk_180682E4E;
    v54 = 92;
    v55 = 1;
    EventWriteTransfer(
      *(_QWORD *)(v26 + 32),
      &EventDescriptor,
      (LPCGUID)(v29 + 8),
      v30,
      6u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
  {
    v31 = (_QWORD *)(a1 + 8);
    v32 = wil::details::g_pThreadFailureCallbacks
        ? wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v25, 1)
        : 0LL;
    *v31 = v32;
    if ( v32 )
    {
      *(_QWORD *)(a1 + 24) = *v32;
      *v32 = v31;
      *(_DWORD *)(a1 + 32) = GetCurrentThreadId();
    }
  }
LABEL_66:
  if ( pv )
    CoTaskMemFree(pv);
  v33 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v33 + 16LL))(v33);
  }
}
