/*
 * XREFs of ?SubscribeToServices@CImmersiveHotkeyNotification@@UEAAJPEAUIServiceProvider@@@Z @ 0x18016E280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::SubscribeToServices(
        CImmersiveHotkeyNotification *this,
        struct IServiceProvider *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  result = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
             a2,
             &SID_IImmersiveMonitorService,
             &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
             (char *)this + 112);
  if ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
    result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
               a2,
               &IID_IImmersiveApplicationManager,
               &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
               (char *)this + 120);
    if ( (int)result >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
      result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2,
                 &IID_IImmersiveSystemMode,
                 &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                 (char *)this + 96);
      if ( (int)result >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
        result = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                   a2,
                   &SID_ImmersiveLauncher,
                   &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                   (char *)this + 104);
        if ( (int)result >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
          result = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                     a2,
                     &SID_ApplicationTargetingTracker,
                     &GUID_b8e97d25_4032_4a8e_9521_528efa5f4459,
                     (char *)this + 128);
          if ( (int)result >= 0 )
          {
            v5 = *((_QWORD *)this + 18);
            if ( v5 )
            {
              *((_QWORD *)this + 18) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
            }
            return ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                     a2,
                     &GUID_d6f29401_6ea3_4757_a73c_b30abb699dc3,
                     &GUID_d6f29401_6ea3_4757_a73c_b30abb699dc3,
                     (char *)this + 144);
          }
        }
      }
    }
  }
  return result;
}
