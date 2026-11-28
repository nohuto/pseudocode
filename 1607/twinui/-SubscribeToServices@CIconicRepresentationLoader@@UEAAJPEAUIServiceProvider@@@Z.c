/*
 * XREFs of ?SubscribeToServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@@Z @ 0x18017FEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterDwmIconicThumbnailWindow@CImmersiveWindowMessageService@@EEAAJXZ @ 0x1801091E0 (-RegisterDwmIconicThumbnailWindow@CImmersiveWindowMessageService@@EEAAJXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::SubscribeToServices(
        CIconicRepresentationLoader *this,
        struct IServiceProvider *a2)
{
  unsigned int v3; // edi
  struct IImmersiveWindowMessageNotification *v5; // r8
  unsigned int *v6; // r9
  __int64 (__fastcall *v7)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v8; // eax
  struct IImmersiveWindowMessageNotification *v9; // r8
  unsigned int *v10; // r9
  __int64 (__fastcall *v11)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v12; // eax
  __int64 (*v13)(void); // rax
  unsigned int v14; // eax
  CImmersiveWindowMessageService *v16; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CImmersiveWindowMessageService **))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v16) >= 0 )
  {
    v5 = this == (CIconicRepresentationLoader *)16 ? 0LL : (CIconicRepresentationLoader *)((char *)this + 48);
    v6 = (unsigned int *)((char *)this + 80);
    v7 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v16 + 24LL);
    v8 = v7 == CImmersiveWindowMessageService::Register
       ? CImmersiveWindowMessageService::Register(v16, 803, v5, v6)
       : v7(v16, 803, v5, v6);
    v3 = v8;
    if ( v8 >= 0 )
    {
      v9 = this == (CIconicRepresentationLoader *)16 ? 0LL : (CIconicRepresentationLoader *)((char *)this + 48);
      v10 = (unsigned int *)((char *)this + 84);
      v11 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v16 + 24LL);
      v12 = v11 == CImmersiveWindowMessageService::Register
          ? CImmersiveWindowMessageService::Register(v16, 798, v9, v10)
          : v11(v16, 798, v9, v10);
      v3 = v12;
      if ( v12 >= 0 )
      {
        v13 = *(__int64 (**)(void))(*(_QWORD *)v16 + 120LL);
        if ( (char *)v13 == (char *)CImmersiveWindowMessageService::RegisterDwmIconicThumbnailWindow )
          v14 = CImmersiveWindowMessageService::RegisterDwmIconicThumbnailWindow(v16);
        else
          v14 = v13();
        v3 = v14;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  return v3;
}
