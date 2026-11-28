/*
 * XREFs of ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x18008F5B8
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008F748 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_cea3e293a7b3504e151d4a8fe947c1a3__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800A3460 (wistd--_Func_impl_wistd--_Callable_obj__lambda_cea3e293a7b3504e151d4a8fe947c1a3__0__wistd--detai.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@VCPlayToReceiverManager@@@WRL@Microsoft@@IEBAXXZ @ 0x18008EEBC (-InternalAddRef@-$ComPtr@VCPlayToReceiverManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008EF80 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18008F4A0 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ??$?0$$V@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18008F8B8 (--$-0$$V@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@AEAA@U-$integral_constant@D$0A@@.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x18008F954 (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x18008FA04 (--1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x1800CADD8 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___ @ 0x1800CD45C (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlayToReceiverManager::_OnShellRunning(
        CPlayToReceiverManager *this,
        wistd::integral_constant<char,0> a2)
{
  bool v3; // bp
  HRESULT v4; // esi
  unsigned int v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  IUnknown **v7; // r8
  wistd::integral_constant<char,0> v8; // dl
  void (*Release)(void); // rax
  unsigned int (__fastcall *v10)(IUnknown *); // rax
  unsigned int v11; // edi
  HRESULT v13; // eax
  unsigned int (__fastcall *v14)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<CPlayToReceiverManager> v15; // [rsp+20h] [rbp-178h] BYREF
  Microsoft::WRL::ComPtr<CPlayToReceiverManager> spThis; // [rsp+28h] [rbp-170h] BYREF
  PlayToReceiverManagerTelemetry::OnShellRunningActivity activity; // [rsp+30h] [rbp-168h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v3 = 0;
  v4 = 0;
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::OnShellRunningActivity(&activity, a2);
  if ( _InterlockedCompareExchange(&this->_fRunning, 1, 0) )
  {
LABEL_9:
    PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(&activity, v3, v4);
    v11 = 0;
    goto LABEL_10;
  }
  v3 = 1;
  PlayToReceiverManagerTelemetry::TraceLoggingInfo("Delay run castsvr.");
  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<CPlayToReceiverManager>::InternalAddRef(&spThis);
  v15.ptr_ = this;
  Microsoft::WRL::ComPtr<CPlayToReceiverManager>::InternalAddRef(&v15);
  v4 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___(
         v6,
         v5,
         v7,
         (CPlayToReceiverManager::_OnShellRunning::__l5::<lambda_b778901fd910598ddce2ec880b864d05> *)&v15);
  if ( v15.ptr_ )
  {
    Release = (void (*)(void))v15.ptr_->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v15.ptr_);
    else
      Release();
  }
  if ( v4 >= 0 || (v13 = CPlayToReceiverManager::_Run(this, v8), v11 = v13, v13 >= 0) )
  {
    if ( this )
    {
      v10 = this->Release;
      if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
      else
        v10(this);
    }
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x127u,
    "shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
    v13);
  if ( this )
  {
    v14 = this->Release;
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
    else
      v14(this);
  }
LABEL_10:
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity(&activity);
  return v11;
}
