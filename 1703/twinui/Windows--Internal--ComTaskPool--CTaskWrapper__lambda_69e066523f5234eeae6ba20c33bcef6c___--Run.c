/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69e066523f5234eeae6ba20c33bcef6c___::Run @ 0x1800177D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18001901C (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180090E7C (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180092E78 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801877A8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69e066523f5234eeae6ba20c33bcef6c___::Run(
        __int64 a1)
{
  HRESULT v2; // r9d
  HRESULT v3; // eax
  HRESULT v4; // eax
  unsigned int v5; // edx
  HRESULT v6; // edx
  OneCoreDataHelpers::TileDataLayerProvider *ptr; // rcx
  wil::ActivityThreadWatcher result; // [rsp+48h] [rbp-9h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v10; // [rsp+B8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> v11; // [rsp+C0h] [rbp+6Fh] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 56),
    &result);
  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xBDu,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v2);
LABEL_7:
    wil::ActivityThreadWatcher::~ActivityThreadWatcher(&result);
    return;
  }
  v10.ptr_ = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
    v4 = CMarshaledInterface::_Unmarshal(
           (CMarshaledInterface *)(a1 + 48),
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           (void **)&v10.ptr_,
           1);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xC3u,
        "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
        v4);
LABEL_6:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
      goto LABEL_7;
    }
  }
  v11.ptr_ = 0LL;
  v3 = CoreQueryWindowService(
         *(_QWORD *)(a1 + 16),
         &GUID_db37659c_5741_4985_a443_dda995e92f5f,
         &GUID_c1635471_1417_4750_811f_a6122953c5a3,
         &v11);
  if ( v3 < 0 )
  {
    v5 = 199;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v3);
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v11);
    goto LABEL_6;
  }
  v3 = ((__int64 (__fastcall *)(OneCoreDataHelpers::TileDataLayerProvider *, _QWORD, _QWORD, ICallingProcessInfo *))v11.ptr_->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>)(
         v11.ptr_,
         *(_QWORD *)(a1 + 24),
         *(_QWORD *)(a1 + 40),
         v10.ptr_);
  if ( v3 < 0 )
  {
    v5 = 200;
    goto LABEL_12;
  }
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 56),
    v6);
  ptr = v11.ptr_;
  if ( v11.ptr_ )
  {
    v11.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  if ( result.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&result.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&result.m_callContext);
}
