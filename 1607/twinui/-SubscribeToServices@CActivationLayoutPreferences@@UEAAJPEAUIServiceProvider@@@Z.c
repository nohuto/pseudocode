/*
 * XREFs of ?SubscribeToServices@CActivationLayoutPreferences@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800DE2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z @ 0x18007D480 (-Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CActivationLayoutPreferences::SubscribeToServices(
        CActivationLayoutPreferences *this,
        struct IServiceProvider *a2)
{
  struct IUnknown *v3; // rdi
  int v5; // ebx
  unsigned int *v6; // r8
  __int64 (__fastcall *v7)(CApplicationManager *, struct IUnknown *, unsigned int *); // rax
  int v8; // eax
  CApplicationManager *v10; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CApplicationManager **))a2->QueryService)(
         a2,
         &IID_IImmersiveApplicationNotificationService,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         &v10);
  if ( v5 >= 0 )
  {
    if ( this != (CActivationLayoutPreferences *)32 )
      v3 = (struct IUnknown *)((char *)this + 88);
    v6 = (unsigned int *)((char *)this + 104);
    v7 = *(__int64 (__fastcall **)(CApplicationManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v10 + 24LL);
    if ( v7 == CApplicationManager::Register )
      v8 = CApplicationManager::Register(v10, v3, v6);
    else
      v8 = v7(v10, v3, v6);
    v5 = v8;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}
