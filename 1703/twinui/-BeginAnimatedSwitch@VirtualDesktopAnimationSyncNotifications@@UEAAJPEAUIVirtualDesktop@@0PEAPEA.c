/*
 * XREFs of ?BeginAnimatedSwitch@VirtualDesktopAnimationSyncNotifications@@UEAAJPEAUIVirtualDesktop@@0PEAPEAUIVirtualDesktopAnimationNotificationInstance@@@Z @ 0x1804847A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@AEAPEAU3@PEAUIObjectArray@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@1$$QEAPEAUIObjectArray@@AEAK@Z @ 0x180484358 (--$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimation.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopAnimationSyncNotifications::BeginAnimatedSwitch(
        VirtualDesktopAnimationSyncNotifications *this,
        IVirtualDesktop *pDesktopOld,
        IVirtualDesktop *pDesktopNew,
        IVirtualDesktopAnimationNotificationInstance **ppAnimationNotificationInstance)
{
  HRESULT CallbackArray; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  IObjectArray *arg3[5]; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectArray> callbacks; // [rsp+60h] [rbp+8h] BYREF
  IVirtualDesktop *arg1; // [rsp+68h] [rbp+10h] BYREF
  IVirtualDesktop *arg2; // [rsp+70h] [rbp+18h] BYREF

  arg2 = pDesktopNew;
  arg1 = pDesktopOld;
  arg3[1] = (IObjectArray *)-2LL;
  callbacks.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&callbacks);
  CallbackArray = CGITRegistrationList::GetCallbackArray(&this->m_eventListeners, &callbacks.ptr_);
  v7 = CallbackArray;
  if ( CallbackArray >= 0 )
  {
    arg3[0] = callbacks.ptr_;
    v8 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopAnimationSyncNotificationInstance,IVirtualDesktopAnimationNotificationInstance,IVirtualDesktop * &,IVirtualDesktop * &,IObjectArray *,unsigned long &>(
           ppAnimationNotificationInstance,
           &arg1,
           &arg2,
           arg3,
           &this->m_taskPoolContext);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x84u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Eu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      CallbackArray);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&callbacks);
  return v7;
}
