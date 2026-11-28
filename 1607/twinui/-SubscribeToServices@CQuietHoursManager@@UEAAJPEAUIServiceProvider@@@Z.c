/*
 * XREFs of ?SubscribeToServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180108350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1801095B0 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveW.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQuietHoursManager::SubscribeToServices(CQuietHoursManager *this, struct IServiceProvider *a2)
{
  struct IImmersiveWindowMessageNotification *v3; // rdi
  int v5; // ebx
  struct IImmersiveWindowMessageNotification *v6; // r8
  unsigned int *v7; // r9
  int (*v8)(CImmersiveWindowMessageService *__hidden, const struct _GUID *, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v9; // eax
  struct IImmersiveWindowMessageNotification *v10; // r8
  unsigned int *v11; // r9
  int (*v12)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v13; // eax
  unsigned int *v14; // r9
  int (*v15)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v16; // eax
  CImmersiveWindowMessageService *v18; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CImmersiveWindowMessageService **))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v18);
  if ( v5 >= 0 )
  {
    v6 = (CQuietHoursManager *)((char *)this + 56);
    if ( this == (CQuietHoursManager *)32 )
      v6 = 0LL;
    v7 = (unsigned int *)((char *)this + 96);
    v8 = *(int (**)(CImmersiveWindowMessageService *__hidden, const struct _GUID *, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v18 + 88LL);
    if ( v8 == CImmersiveWindowMessageService::RequestPowerSettingNotification )
      v9 = CImmersiveWindowMessageService::RequestPowerSettingNotification(v18, &GUID_SESSION_USER_PRESENCE, v6, v7);
    else
      v9 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, GUID *, struct IImmersiveWindowMessageNotification *, unsigned int *))v8)(
             v18,
             &GUID_SESSION_USER_PRESENCE,
             v6,
             v7);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v10 = (CQuietHoursManager *)((char *)this + 56);
      if ( this == (CQuietHoursManager *)32 )
        v10 = 0LL;
      v11 = (unsigned int *)((char *)this + 100);
      v12 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v18 + 24LL);
      if ( v12 == CImmersiveWindowMessageService::Register )
        v13 = CImmersiveWindowMessageService::Register(v18, 0x1Eu, v10, v11);
      else
        v13 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v12)(
                v18,
                30LL,
                v10,
                v11);
      v5 = v13;
      if ( v13 >= 0 )
      {
        if ( this != (CQuietHoursManager *)32 )
          v3 = (CQuietHoursManager *)((char *)this + 56);
        v14 = (unsigned int *)((char *)this + 104);
        v15 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v18 + 24LL);
        if ( v15 == CImmersiveWindowMessageService::Register )
          v16 = CImmersiveWindowMessageService::Register(v18, 0x1Au, v3, v14);
        else
          v16 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v15)(
                  v18,
                  26LL,
                  v3,
                  v14);
        v5 = v16;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v5;
}
