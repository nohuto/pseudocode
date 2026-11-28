/*
 * XREFs of ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180136E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::SubscribeToServices(
        CAudioFlyoutController *this,
        struct IServiceProvider *a2)
{
  struct IImmersiveShellHookNotification *v3; // rdi
  int v5; // ebx
  __int64 (__fastcall *v6)(CImmersiveShellHookService *, const unsigned __int64 *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // rax
  int v7; // eax
  CImmersiveShellHookService *v9; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((__int64 *)&v9);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveShellHookService **))a2->QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &v9);
  if ( v5 >= 0 )
  {
    if ( this != (CAudioFlyoutController *)16 )
      v3 = (CAudioFlyoutController *)((char *)this + 56);
    v6 = *(__int64 (__fastcall **)(CImmersiveShellHookService *, const unsigned __int64 *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(*(_QWORD *)v9 + 24LL);
    if ( v6 == CImmersiveShellHookService::Register )
      v7 = CImmersiveShellHookService::Register(v9, &qword_1806A4B08, 3u, v3, (unsigned int *)this + 25);
    else
      v7 = ((__int64 (__fastcall *)(CImmersiveShellHookService *, const unsigned __int64 *, __int64, struct IImmersiveShellHookNotification *))v6)(
             v9,
             &qword_1806A4B08,
             3LL,
             v3);
    v5 = v7;
  }
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v5;
}
