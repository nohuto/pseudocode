/*
 * XREFs of ?SubscribeToServices@CEdgeUiDeviceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CD060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x1801096C0 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessa.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::SubscribeToServices(CEdgeUiDeviceManager *this, struct IServiceProvider *a2)
{
  char *v3; // rdi
  int v5; // ebx
  char *v6; // r9
  __int64 (__fastcall *v7)(__int64, char *, __int64, char *); // rax
  int v8; // eax
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v10);
  if ( v5 >= 0 )
  {
    if ( this != (CEdgeUiDeviceManager *)16 )
      v3 = (char *)this + 48;
    v6 = (char *)this + 112;
    v7 = *(__int64 (__fastcall **)(__int64, char *, __int64, char *))(*(_QWORD *)v10 + 104LL);
    if ( (char *)v7 == (char *)CImmersiveWindowMessageService::RequestPointerDeviceNotification )
      v8 = CImmersiveWindowMessageService::RequestPointerDeviceNotification(v10, v3, 1LL, v6);
    else
      v8 = v7(v10, v3, 1LL, v6);
    v5 = v8;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return (unsigned int)v5;
}
