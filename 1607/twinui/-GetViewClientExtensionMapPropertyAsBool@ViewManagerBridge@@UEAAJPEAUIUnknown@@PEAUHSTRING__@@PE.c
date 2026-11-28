/*
 * XREFs of ?GetViewClientExtensionMapPropertyAsBool@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAUHSTRING__@@PEAE@Z @ 0x180124C00
 * Callers:
 *     ?GetPropertyAsBool@ViewWrapperBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18011D780 (-GetPropertyAsBool@ViewWrapperBase@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180080470 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?ReportStopActivity@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180123330 (-ReportStopActivity@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Para.c)
 *     ??$Start@PEAUIShellView@Server@Navigation@@PEBG@GetViewClientExtensionMapPropertyAsBool@ViewManagerInteropTraceLogging@@SA?AV01@$$QEAPEAUIShellView@Server@Navigation@@$$QEAPEBG@Z @ 0x180125DD4 (--$Start@PEAUIShellView@Server@Navigation@@PEBG@GetViewClientExtensionMapPropertyAsBool@ViewMana.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     ??1?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18012B08C (--1-$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderTyp_ea_18012B08C.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?reset@?$shared_object@V?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801917D8 (-reset@-$shared_object@V-$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTa_ea_1801917D8.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ViewManagerBridge::GetViewClientExtensionMapPropertyAsBool(
        ViewManagerBridge *this,
        struct IUnknown *a2,
        HSTRING a3,
        bool *a4)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  PCWSTR v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v11; // rcx
  char v12; // di
  __int64 v13; // rdx
  int v14; // eax
  int v15; // r8d
  __int64 v16; // rcx
  int v18; // eax
  const struct _TlgProvider_t *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  volatile signed __int32 *v22; // rdi
  struct ViewManagerInteropLogging *v23; // rax
  _BYTE v24[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+58h] [rbp-A8h]
  PCWSTR StringRawBuffer; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  __int64 v32; // [rsp+70h] [rbp-90h] BYREF
  PSRWLOCK SRWLock; // [rsp+78h] [rbp-88h] BYREF
  int *v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  _BYTE v36[16]; // [rsp+90h] [rbp-70h] BYREF
  void **v37; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v38[24]; // [rsp+A8h] [rbp-58h] BYREF
  int v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v42[48]; // [rsp+E0h] [rbp-20h] BYREF
  void *v43; // [rsp+110h] [rbp+10h]
  char v44; // [rsp+118h] [rbp+18h]
  void *Block; // [rsp+1B8h] [rbp+B8h]
  __int64 v46; // [rsp+1C0h] [rbp+C0h]
  volatile signed __int32 *v47; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE pData[32]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE *v49; // [rsp+200h] [rbp+100h]
  __int64 v50; // [rsp+208h] [rbp+108h]
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v35 = -2LL;
  *a4 = 0;
  if ( *((_BYTE *)this + 137) )
  {
    v7 = -2147417848;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CA,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)0x80010108LL);
    return (unsigned int)v7;
  }
  v26 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_884eb994_3fdf_40ff_8800_aa1176f0f45e,
         &v26);
  v7 = v6;
  if ( v6 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v31 = v26;
    ViewManagerInteropTraceLogging::GetViewClientExtensionMapPropertyAsBool::Start<Navigation::Server::IShellView *,unsigned short const *>((ViewManagerInteropTraceLogging::GetViewClientExtensionMapPropertyAsBool *)&v37);
    v27 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 104LL))(v26, &v27);
    v7 = v8;
    if ( v8 < 0 )
    {
      v20 = 466LL;
    }
    else
    {
      v9 = WindowsGetStringRawBuffer(a3, 0LL);
      v8 = MsgStringCreateStack(v9, 0xFFFFFFFFLL, v36, &v32);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v25 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v27 + 48LL))(v27, v32, &v25);
        if ( v7 < 0 )
          goto LABEL_8;
        if ( !v25 )
        {
          v7 = -2147023728;
          goto LABEL_8;
        }
        v28 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        v18 = (**v25)(v25, &GUID_9179a75a_424a_4c1d_99c0_bf27a74c57c3, &v28);
        v7 = v18;
        if ( v18 < 0 )
        {
          v21 = 478LL;
        }
        else
        {
          v18 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v28 + 24LL))(v28, v24);
          v7 = v18;
          if ( v18 >= 0 )
          {
            v19 = (const struct _TlgProvider_t *)*((_QWORD *)ViewManagerInteropLogging::Instance() + 1);
            if ( *(_DWORD *)v19 > 5u )
            {
              v49 = v24;
              v50 = 1LL;
              TlgWrite(v19, &unk_18069E1A9, (LPCGUID)(v40 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            *a4 = v24[0] != 0;
            wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v37);
            v7 = 0;
            goto LABEL_36;
          }
          v21 = 481LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
          (const char *)(unsigned int)v18);
LABEL_36:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
LABEL_8:
        v10 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
        }
        goto LABEL_10;
      }
      v20 = 471LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v8);
LABEL_10:
    v11 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v37 = &ViewManagerInteropTraceLogging::GetViewClientExtensionMapPropertyAsBool::`vftable';
    v12 = 1;
    if ( !v47 )
      goto LABEL_13;
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)&v37,
      &SRWLock);
    if ( !v47 || *v47 != 1 )
    {
      v12 = 0;
      wil::details::shared_object<wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v47);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v12 )
    {
LABEL_13:
      v13 = v40;
      if ( *(_DWORD *)v40 == 1 )
      {
        v14 = *(_DWORD *)(v40 + 84);
        v29 = v14;
        v15 = -2147024322;
        if ( v14 < 0 )
          v15 = v14;
        if ( *(int *)(v40 + 72) < 1 )
          __fastfail(7u);
        if ( *(int *)(v40 + 76) >= 0 )
          *(_DWORD *)(v40 + 76) = v15;
        --*(_DWORD *)(v13 + 72);
        wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity((ViewManagerInteropTraceLogging::HandleWindowCreated *)&v37);
      }
    }
    if ( v47 )
    {
      if ( _InterlockedExchangeAdd(v47, 0xFFFFFFFF) == 1 )
      {
        v22 = v47;
        v34 = (int *)v47;
        if ( v47 )
        {
          wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>(v47 + 2);
          operator delete((void *)v22);
        }
      }
      v47 = 0LL;
    }
    v34 = &v41;
    if ( Block )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
        free(Block);
      Block = 0LL;
      v46 = 0LL;
    }
    if ( v44 )
    {
      free_0(v43);
      v44 = 0;
    }
    v43 = 0LL;
    if ( v41 == 1 )
    {
      v41 = 2;
      v23 = ViewManagerInteropLogging::Instance();
      _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v23 + 1), v42);
    }
    v41 = 3;
    if ( v39 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v38);
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1CD,
    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
    (const char *)(unsigned int)v6);
LABEL_28:
  v16 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v7;
}
