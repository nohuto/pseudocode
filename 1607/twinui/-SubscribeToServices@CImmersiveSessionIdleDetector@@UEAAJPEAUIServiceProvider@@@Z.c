/*
 * XREFs of ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801066B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1801094A0 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageN.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1801095B0 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveW.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::SubscribeToServices(
        CImmersiveSessionIdleDetector *this,
        struct IServiceProvider *a2)
{
  struct IImmersiveWindowMessageNotification *v3; // rdi
  int v5; // ebx
  struct IImmersiveWindowMessageNotification *v6; // r8
  unsigned int *v7; // r9
  int (*v8)(CImmersiveWindowMessageService *__hidden, const struct _GUID *, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v9; // eax
  unsigned int *v10; // r8
  __int64 (__fastcall *v11)(CImmersiveWindowMessageService *__hidden, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v12; // eax
  CImmersiveWindowMessageService *v14; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CImmersiveWindowMessageService **))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v14);
  if ( v5 >= 0 )
  {
    v6 = (CImmersiveSessionIdleDetector *)((char *)this + 56);
    if ( this == (CImmersiveSessionIdleDetector *)16 )
      v6 = 0LL;
    v7 = (unsigned int *)((char *)this + 120);
    v8 = *(int (**)(CImmersiveWindowMessageService *__hidden, const struct _GUID *, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v14 + 88LL);
    if ( v8 == CImmersiveWindowMessageService::RequestPowerSettingNotification )
      v9 = CImmersiveWindowMessageService::RequestPowerSettingNotification(v14, &GUID_SESSION_DISPLAY_STATUS, v6, v7);
    else
      v9 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, GUID *, struct IImmersiveWindowMessageNotification *, unsigned int *))v8)(
             v14,
             &GUID_SESSION_DISPLAY_STATUS,
             v6,
             v7);
    v5 = v9;
    if ( v9 >= 0 )
    {
      if ( this != (CImmersiveSessionIdleDetector *)16 )
        v3 = (CImmersiveSessionIdleDetector *)((char *)this + 56);
      v10 = (unsigned int *)((char *)this + 124);
      v11 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *__hidden, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v14 + 72LL);
      if ( v11 == CImmersiveWindowMessageService::RequestWTSSessionNotification )
        v12 = CImmersiveWindowMessageService::RequestWTSSessionNotification(v14, v3, v10);
      else
        v12 = v11(v14, v3, v10);
      v5 = v12;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v5;
}
