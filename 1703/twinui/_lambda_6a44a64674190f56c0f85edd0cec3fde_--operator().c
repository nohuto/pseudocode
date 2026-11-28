/*
 * XREFs of _lambda_6a44a64674190f56c0f85edd0cec3fde_::operator() @ 0x18001400C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a44a64674190f56c0f85edd0cec3fde___::Run @ 0x180014000 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6a44a64674190f56c0f85edd0cec3fde___--Run.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??$Start@AEBQEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@SA?AV012@AEBQEBG@Z @ 0x180014194 (--$Start@AEBQEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@SA-AV012@AEBQEBG@Z.c)
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180014308 (--1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??$Make@VRadialControllerMenuItemInvokedArgs@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerMenuItemInvokedArgs@@@12@XZ @ 0x18001440C (--$Make@VRadialControllerMenuItemInvokedArgs@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VRadialContr.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180014460 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@W.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800145F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Wi.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_7d427c585cce24305dd1d8e89acbe660__Windows::Foundation::IEventHandler_IInspectable_____ptr64___ @ 0x180017EE8 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_7d427c585cce24305dd1d8e89acbe660__Windo.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18008B264 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_6a44a64674190f56c0f85edd0cec3fde_::operator()(__int64 *a1)
{
  RadialControllerMenuItemInvokedArgs *ptr; // rsi
  HRESULT v3; // eax
  HRESULT v4; // edi
  const wchar_t *v5; // rdi
  HRESULT v6; // edx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v7; // rbx
  Microsoft::WRL::ComPtr<IInspectable> v9; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs> menuItemInvokedArgs; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs> result; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> >::InvokeAll::__l2::<lambda_7d427c585cce24305dd1d8e89acbe660> v12; // [rsp+40h] [rbp-C8h] BYREF
  IInspectable *v13; // [rsp+50h] [rbp-B8h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v14; // [rsp+58h] [rbp-B0h] BYREF
  CRPCTimeout rpcTimeout; // [rsp+60h] [rbp-A8h] BYREF
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem activity; // [rsp+80h] [rbp-88h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  *(_QWORD *)&rpcTimeout._dwThreadId = -2LL;
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::Start<unsigned short const * const &>(
    (InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)&activity.m_callbackHolder,
    (const wchar_t *const *)a1 + 2);
  Microsoft::WRL::Details::Make<RadialControllerMenuItemInvokedArgs>(&result);
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_->_itemId = *((_DWORD *)a1 + 2);
    v9.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v9);
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           ptr,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           (void **)&v9.ptr_);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4Eu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v3);
    }
    else
    {
      CRPCTimeout::CRPCTimeout((CRPCTimeout *)&rpcTimeout._hrCancelEnabled, 0x3E8u);
      v5 = (const wchar_t *)*a1;
      v12.arg1 = 0LL;
      v13 = v9.ptr_;
      menuItemInvokedArgs.ptr_ = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v14, (_RTL_SRWLOCK *)v5 + 5);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)&menuItemInvokedArgs,
        (const Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)v5 + 4);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&v14);
      v7 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)menuItemInvokedArgs.ptr_;
      if ( menuItemInvokedArgs.ptr_
        && (v4 = Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_7d427c585cce24305dd1d8e89acbe660__Windows::Foundation::IEventHandler_IInspectable_____ptr64___(
                   (Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> >::InvokeAll::__l2::<lambda_7d427c585cce24305dd1d8e89acbe660> *)&v12.arg1,
                   (Microsoft::WRL::Details::EventTargetArray *)menuItemInvokedArgs.ptr_,
                   (Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> > *)(v5 + 16)),
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7),
            v4 < 0) )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x4Eu,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          v4);
      }
      else
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          v6);
        v4 = 0;
      }
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&rpcTimeout._hrCancelEnabled);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v9);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Eu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      -2147024882);
  }
  if ( ptr )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingOperation,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)ptr);
  }
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem((InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)&activity.m_callbackHolder);
  return (unsigned int)v4;
}
