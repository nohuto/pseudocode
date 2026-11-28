/*
 * XREFs of ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1800473D0
 * Callers:
 *     ?Prelaunch@CStartExperienceManager@@UEAAJE@Z @ 0x180041B40 (-Prelaunch@CStartExperienceManager@@UEAAJE@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004769C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180047C74 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180047EC0 (-BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z @ 0x18008F114 (--0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c093b048b1c12e288728af00af624558___ @ 0x18008F14C (Windows--Internal--ComTaskPool--QueueTask__lambda_c093b048b1c12e288728af00af624558___.c)
 *     ??$Start@PEBGPEBGAEBQEAUHWND__@@@Launch@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0AEBQEAUHWND__@@@Z @ 0x18008F230 (--$Start@PEBGPEBGAEBQEAUHWND__@@@Launch@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0AEBQEAU.c)
 *     _lambda_c093b048b1c12e288728af00af624558_::__lambda_c093b048b1c12e288728af00af624558_ @ 0x18008FAD0 (_lambda_c093b048b1c12e288728af00af624558_--__lambda_c093b048b1c12e288728af00af624558_.c)
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180090A14 (--1Launch@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1800911BC (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSingleViewShellExperience::Launch(CSingleViewShellExperience *this)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  HRESULT v3; // esi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v4; // rbx
  Windows::Internal::TaskOptions v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  unsigned int v7; // r8d
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  ExperienceManagerUtils::CopyableHString args; // [rsp+20h] [rbp-E8h] BYREF
  HWND__ *hwnd; // [rsp+30h] [rbp-D8h]
  Microsoft::WRL::WeakRef weakRef; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *StringRawBuffer; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t *v15; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING__ *str[2]; // [rsp+58h] [rbp-B0h] BYREF
  CSingleViewShellExperience::Launch::__l2::<lambda_c093b048b1c12e288728af00af624558> v17; // [rsp+68h] [rbp-A0h] BYREF
  SingleViewExperienceTelemetry::Launch activity; // [rsp+1C0h] [rbp+B8h] BYREF
  void *retaddr; // [rsp+320h] [rbp+218h]

  str[1] = (HSTRING__ *)-2LL;
  if ( (dword_18067EFDC & 1) == 0 )
  {
    dword_18067EFDC |= 1u;
    s_launchTaskCallingContext = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  }
  ptr = this->_viewWrapper.ptr_;
  if ( ptr )
    weakRef.ptr_ = (IWeakReference *)ExperienceManagerUtils::WindowFromViewWrapper(ptr);
  else
    weakRef.ptr_ = 0LL;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v15 = (wchar_t *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  SingleViewExperienceTelemetry::Launch::Start<unsigned short const *,unsigned short const *,HWND__ * const &>(
    (SingleViewExperienceTelemetry::Launch *)&activity.m_callbackHolder,
    (const wchar_t **)&v15,
    (const wchar_t **)&StringRawBuffer,
    (HWND__ *const *)&weakRef);
  str[0] = this->_args.hstr_;
  *(_QWORD *)&args.m_hr = 0LL;
  LODWORD(hwnd) = Microsoft::WRL::Wrappers::HString::Set((Microsoft::WRL::Wrappers::HString *)&args.m_hr, str);
  v3 = (int)hwnd;
  if ( (int)hwnd < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF7u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (HRESULT)hwnd);
  }
  else
  {
    CSingleViewShellExperience::BoostPriority(this, Launch);
    v13.ptr_ = (IAppLayoutItem *)this->_weakRefParent.ptr_;
    v4 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v13.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
    v17.weakRef.ptr_ = v4;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v17);
    v17.__this = this;
    ExperienceManagerUtils::CopyableHString::CopyableHString(
      &v17.args,
      (const ExperienceManagerUtils::CopyableHString *)&args.m_hr);
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      &v17.activity,
      (const wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
    v17.activity.__vftable = (SingleViewExperienceTelemetry::Launch_vtbl *)SingleViewExperienceTelemetry::Launch::`vftable';
    v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_c093b048b1c12e288728af00af624558___(v6, v5, v7, &v17);
    lambda_c093b048b1c12e288728af00af624558_::__lambda_c093b048b1c12e288728af00af624558_(&v17);
    if ( v3 < 0 )
    {
      CSingleViewShellExperience::UnboostPriority(this, Launch);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x128u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v3);
    }
    if ( v4 )
    {
      v13.ptr_ = 0LL;
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v4->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
      else
        Release(v4);
    }
  }
  WindowsDeleteString(*(HSTRING *)&args.m_hr);
  *(_QWORD *)&args.m_hr = 0LL;
  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)&activity.m_callbackHolder);
  return (unsigned int)v3;
}
