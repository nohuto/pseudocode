/*
 * XREFs of ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AEAAJXZ @ 0x180046A08
 * Callers:
 *     ?EnableSessionIdleNotifications@DesktopSingleViewShellExperiencePersonality@@UEAAJPEAUIServiceProvider@@@Z @ 0x180046AF0 (-EnableSessionIdleNotifications@DesktopSingleViewShellExperiencePersonality@@UEAAJPEAUIServicePr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     MakeSessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___ @ 0x18003D0B4 (MakeSessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D380 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?GetIdleState@CImmersiveSessionIdleDetector@@UEAAJPEAH@Z @ 0x18003E330 (-GetIdleState@CImmersiveSessionIdleDetector@@UEAAJPEAH@Z.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18003E340 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z @ 0x180048A60 (-OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopSingleViewShellExperiencePersonality::RegisterSessionIdleDetector(
        DesktopSingleViewShellExperiencePersonality *this)
{
  IImmersiveSessionIdleDetector *ptr; // rcx
  unsigned int *p_m_sessionIdleDetectorCookie; // r8
  HRESULT (__fastcall *Register)(IImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *); // rax
  SessionIdleCallback<<lambda_5dd62f6e8324cfa711462c7c76a80ce5> > *v5; // rdi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IImmersiveSessionIdleDetector *v8; // rcx
  __int64 (__fastcall *GetIdleState)(CImmersiveSessionIdleDetector *, int *); // rax
  HRESULT IdleState; // eax
  DesktopSingleViewShellExperiencePersonality::RegisterSessionIdleDetector::__l2::<lambda_5dd62f6e8324cfa711462c7c76a80ce5> v12; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  int isSessionIdle; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<SessionIdleCallback<<lambda_5dd62f6e8324cfa711462c7c76a80ce5> > > callback; // [rsp+68h] [rbp+28h] BYREF

  callback.ptr_ = (SessionIdleCallback<<lambda_5dd62f6e8324cfa711462c7c76a80ce5> > *)&v12;
  v12.weakRef.ptr_ = this->m_experience->_weakRefParent.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v12);
  v12.__this = this;
  MakeSessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5_(&callback, &v12);
  ptr = this->m_sessionIdleDetector.ptr_;
  p_m_sessionIdleDetectorCookie = &this->m_sessionIdleDetectorCookie;
  Register = ptr->Register;
  v5 = callback.ptr_;
  if ( (char *)Register == (char *)CImmersiveSessionIdleDetector::Register )
    v6 = CImmersiveSessionIdleDetector::Register(
           (CImmersiveSessionIdleDetector *)ptr,
           callback.ptr_,
           p_m_sessionIdleDetectorCookie);
  else
    v6 = Register(ptr, callback.ptr_, p_m_sessionIdleDetectorCookie);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x58u,
      "shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
      v6);
  }
  else
  {
    v8 = this->m_sessionIdleDetector.ptr_;
    GetIdleState = (__int64 (__fastcall *)(CImmersiveSessionIdleDetector *, int *))v8->GetIdleState;
    if ( GetIdleState == CImmersiveSessionIdleDetector::GetIdleState )
      IdleState = CImmersiveSessionIdleDetector::GetIdleState((CImmersiveSessionIdleDetector *)v8, &isSessionIdle);
    else
      IdleState = GetIdleState((CImmersiveSessionIdleDetector *)v8, &isSessionIdle);
    if ( IdleState < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x5Eu,
        "shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
        IdleState);
    else
      CSingleViewShellExperience::OnSessionIdleStateChanged(this->m_experience, isSessionIdle);
    v7 = 0;
  }
  if ( v5 )
  {
    callback.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v5);
  }
  return v7;
}
