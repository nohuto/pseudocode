/*
 * XREFs of ?SubscribeToServices@CImmersiveShellHookService@@EEAAJPEAUIServiceProvider@@@Z @ 0x18010B320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::SubscribeToServices(
        CImmersiveShellHookService *this,
        struct IServiceProvider *a2)
{
  _QWORD *v2; // rsi
  __int64 v4; // rcx
  struct IImmersiveWindowMessageNotification *v5; // rbx
  __int64 result; // rax
  char *v8; // r15
  struct IImmersiveWindowMessageNotification *v9; // r8
  CImmersiveWindowMessageService *v10; // rcx
  __int64 v11; // rdx
  unsigned int *v12; // r9
  __int64 (__fastcall *v13)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  struct IImmersiveWindowMessageNotification *v14; // r8
  CImmersiveWindowMessageService *v15; // rcx
  unsigned int *v16; // r9
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  CImmersiveWindowMessageService *v19; // rcx
  unsigned int *v20; // r9
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax

  v2 = (_QWORD *)((char *)this + 168);
  v4 = *((_QWORD *)this + 21);
  v5 = 0LL;
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
             a2,
             &IID_IClassicWindowManager,
             &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
             v2);
  if ( (int)result >= 0 )
  {
    v8 = (char *)this + 184;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
    result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
               a2,
               &IID_IImmersiveWindowMessageService,
               &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
               (char *)this + 184);
    if ( (int)result >= 0 )
    {
      v9 = (CImmersiveShellHookService *)((char *)this + 48);
      if ( this == (CImmersiveShellHookService *)40 )
        v9 = 0LL;
      v10 = *(CImmersiveWindowMessageService **)v8;
      v11 = *((unsigned int *)this + 34);
      v12 = (unsigned int *)((char *)this + 140);
      v13 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v8 + 24LL);
      if ( v13 == CImmersiveWindowMessageService::Register )
        result = CImmersiveWindowMessageService::Register(v10, v11, v9, v12);
      else
        result = v13(v10, v11, v9, v12);
      if ( (int)result >= 0 )
      {
        v14 = (CImmersiveShellHookService *)((char *)this + 48);
        if ( this == (CImmersiveShellHookService *)40 )
          v14 = 0LL;
        v15 = *(CImmersiveWindowMessageService **)v8;
        v16 = (unsigned int *)((char *)this + 156);
        v17 = *((unsigned int *)this + 38);
        v18 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v8 + 24LL);
        if ( v18 == CImmersiveWindowMessageService::Register )
          result = CImmersiveWindowMessageService::Register(v15, v17, v14, v16);
        else
          result = v18(v15, v17, v14, v16);
        if ( (int)result >= 0 )
        {
          if ( this != (CImmersiveShellHookService *)40 )
            v5 = (CImmersiveShellHookService *)((char *)this + 48);
          v19 = *(CImmersiveWindowMessageService **)v8;
          v20 = (unsigned int *)((char *)this + 164);
          v21 = *((unsigned int *)this + 40);
          v22 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)v8 + 24LL);
          if ( v22 == CImmersiveWindowMessageService::Register )
            return CImmersiveWindowMessageService::Register(v19, v21, v5, v20);
          else
            return v22(v19, v21, v5, v20);
        }
      }
    }
  }
  return result;
}
