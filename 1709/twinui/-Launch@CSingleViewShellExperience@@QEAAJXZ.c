/*
 * XREFs of ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18025F2EC
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18026005C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x18000D610 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007D940 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c093b048b1c12e288728af00af624558___ @ 0x18025E038 (Windows--Internal--ComTaskPool--QueueTask__lambda_c093b048b1c12e288728af00af624558___.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18025E32C (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector_ea_18025E32C.c)
 *     ??0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z @ 0x18025E4DC (--0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z.c)
 *     _lambda_c093b048b1c12e288728af00af624558_::__lambda_c093b048b1c12e288728af00af624558_ @ 0x18025E578 (_lambda_c093b048b1c12e288728af00af624558_--__lambda_c093b048b1c12e288728af00af624558_.c)
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18025E820 (--1Launch@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x18025EF74 (-BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?StartActivity@Launch@SingleViewExperienceTelemetry@@QEAAXPEBG0PEAX@Z @ 0x1802604E4 (-StartActivity@Launch@SingleViewExperienceTelemetry@@QEAAXPEBG0PEAX@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802632DC (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSingleViewShellExperience::Launch(CSingleViewShellExperience *this)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  HWND__ *v3; // r14
  const wchar_t *StringRawBuffer; // rdi
  const wchar_t *v5; // rbx
  bool v6; // r8
  HRESULT v7; // edi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v8; // rbx
  Windows::Internal::TaskOptions v9; // edx
  Windows::Internal::TaskApartment v10; // ecx
  unsigned int v11; // r8d
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *); // rax
  ExperienceManagerUtils::CopyableHString args; // [rsp+20h] [rbp-E8h] BYREF
  Microsoft::WRL::WeakRef weakRef; // [rsp+30h] [rbp-D8h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v16; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING__ *str[3]; // [rsp+40h] [rbp-C8h] BYREF
  CSingleViewShellExperience::Launch::__l2::<lambda_c093b048b1c12e288728af00af624558> v18; // [rsp+58h] [rbp-B0h] BYREF
  SingleViewExperienceTelemetry::Launch activity; // [rsp+1B0h] [rbp+A8h] BYREF
  void *retaddr; // [rsp+320h] [rbp+218h]

  str[1] = (HSTRING__ *)-2LL;
  if ( dword_180638614 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_180638614);
    if ( dword_180638614 == -1 )
    {
      s_launchTaskCallingContext = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
      Init_thread_footer(&dword_180638614);
    }
  }
  ptr = this->_viewWrapper.ptr_;
  if ( ptr )
    v3 = ExperienceManagerUtils::WindowFromViewWrapper(ptr);
  else
    v3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v5 = WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "Launch",
    v6);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)SingleViewExperienceTelemetry::Launch::`vftable';
  SingleViewExperienceTelemetry::Launch::StartActivity(
    (SingleViewExperienceTelemetry::Launch *)&activity.m_callbackHolder,
    v5,
    StringRawBuffer,
    v3);
  str[0] = this->_args.hstr_;
  *(_QWORD *)&args.m_hr = 0LL;
  LODWORD(weakRef.ptr_) = Microsoft::WRL::Wrappers::HString::Set((Microsoft::WRL::Wrappers::HString *)&args.m_hr, str);
  v7 = (HRESULT)weakRef.ptr_;
  if ( SLODWORD(weakRef.ptr_) >= 0 )
  {
    CSingleViewShellExperience::BoostPriority(this, Launch);
    v16.ptr_ = (IAppLayoutItem *)this->_weakRefParent.ptr_;
    v8 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)v16.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    v18.weakRef.ptr_ = v8;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v18);
    v18.__this = this;
    ExperienceManagerUtils::CopyableHString::CopyableHString(
      &v18.args,
      (const ExperienceManagerUtils::CopyableHString *)&args.m_hr);
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      &v18.activity,
      (const wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
    v18.activity.__vftable = (SingleViewExperienceTelemetry::Launch_vtbl *)SingleViewExperienceTelemetry::Launch::`vftable';
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_c093b048b1c12e288728af00af624558___(v10, v9, v11, &v18);
    lambda_c093b048b1c12e288728af00af624558_::__lambda_c093b048b1c12e288728af00af624558_((__int64)&v18);
    if ( v7 < 0 )
    {
      CSingleViewShellExperience::UnboostPriority(this, Launch);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x128u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v7);
    }
    if ( v8 )
    {
      v16.ptr_ = 0LL;
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *))v8->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v8);
      else
        Release(v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF7u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (HRESULT)weakRef.ptr_);
  }
  WindowsDeleteString(*(HSTRING *)&args.m_hr);
  *(_QWORD *)&args.m_hr = 0LL;
  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)&activity.m_callbackHolder);
  return (unsigned int)v7;
}
