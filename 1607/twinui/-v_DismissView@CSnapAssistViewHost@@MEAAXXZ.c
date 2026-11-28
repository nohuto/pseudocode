/*
 * XREFs of ?v_DismissView@CSnapAssistViewHost@@MEAAXXZ @ 0x180017470
 * Callers:
 *     ?DismissView@?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ @ 0x180017750 (-DismissView@-$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x18013B0E0 (-Destroy@CMultitaskingViewControllerBase@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C664 (-InternalRelease@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D194 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x18013D5F0 (-DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSnapAssistViewHost::v_DismissView(CSnapAssistViewHost *this)
{
  char *v1; // rdi
  __int64 v3; // rcx
  CMultitaskingViewControllerBase *v4; // rcx
  void (*v5)(void); // rax
  CMultitaskingViewFrame *v6; // rcx
  void (*v7)(void); // rax

  v1 = (char *)this + 184;
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 72LL))(v3);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
  }
  v4 = (CMultitaskingViewControllerBase *)*((_QWORD *)this + 21);
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 24LL);
    if ( (char *)v5 == (char *)CMultitaskingViewControllerBase::Destroy )
      CMultitaskingViewControllerBase::Destroy(v4);
    else
      v5();
    Microsoft::WRL::ComPtr<IMultitaskingViewController>::InternalRelease((char *)this + 168);
  }
  v6 = (CMultitaskingViewFrame *)*((_QWORD *)this + 20);
  if ( v6 )
  {
    v7 = *(void (**)(void))(*(_QWORD *)v6 + 32LL);
    if ( (char *)v7 == (char *)CMultitaskingViewFrame::DestroyFrame )
      CMultitaskingViewFrame::DestroyFrame(v6);
    else
      v7();
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((char *)this + 160);
  }
  EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Unregister((char *)this + 208);
}
