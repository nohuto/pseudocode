/*
 * XREFs of ?_RegisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x18031BC74
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180319FE0 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x18031BD84 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::_RegisterForBackEvents(CAllUpViewHost *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( this->_dwBackContractCookie )
    return 0LL;
  v1 = this->_spShellTargetingContractManager.ptr_->RegisterContract(
         this->_spShellTargetingContractManager.ptr_,
         STI_ALL_UP_VIEW,
         STCF_BACK,
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IExternalDragHost,Microsoft::WRL::Details::Nil> >,1,0>,
         &this->_dwBackContractCookie);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x43Cu,
    "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
    v1);
  return v2;
}
