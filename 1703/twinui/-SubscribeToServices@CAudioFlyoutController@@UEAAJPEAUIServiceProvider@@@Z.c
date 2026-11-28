/*
 * XREFs of ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A2BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x1800591C0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3958 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::SubscribeToServices(
        CAudioFlyoutController *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  IImmersiveShellHookNotification *v5; // r9
  HRESULT (__fastcall *Register)(IImmersiveShellHookService *, const unsigned __int64 *const, unsigned int, IImmersiveShellHookNotification *, unsigned int *); // rax
  int v7; // eax
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> shellHookService; // [rsp+48h] [rbp+10h] BYREF

  shellHookService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&shellHookService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (void **)&shellHookService);
  if ( v4 >= 0 )
  {
    v5 = (IImmersiveShellHookNotification *)((unsigned __int64)&this->_rgPublish._celemCapacity & -(__int64)(this != (CAudioFlyoutController *)16));
    Register = shellHookService.ptr_->Register;
    if ( (char *)Register == (char *)CImmersiveShellHookService::Register )
      v7 = CImmersiveShellHookService::Register(
             (CImmersiveShellHookService *)shellHookService.ptr_,
             &prgMessages,
             3u,
             v5,
             (unsigned int *)&this->refcount_);
    else
      v7 = ((__int64 (__fastcall *)(IImmersiveShellHookService *, const unsigned __int64 *, __int64, IImmersiveShellHookNotification *))Register)(
             shellHookService.ptr_,
             &prgMessages,
             3LL,
             v5);
    v4 = v7;
  }
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&shellHookService);
  return (unsigned int)v4;
}
