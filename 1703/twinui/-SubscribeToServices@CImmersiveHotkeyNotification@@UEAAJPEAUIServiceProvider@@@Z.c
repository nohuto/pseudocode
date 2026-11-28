/*
 * XREFs of ?SubscribeToServices@CImmersiveHotkeyNotification@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A9720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::SubscribeToServices(
        CImmersiveHotkeyNotification *this,
        IServiceProvider *pServiceProvider)
{
  __int64 result; // rax
  IImmersiveMonitorManager *ptr; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap70);
  result = ((__int64 (__fastcall *)(IServiceProvider *, SID *, GUID *, _BYTE *))pServiceProvider->QueryService)(
             pServiceProvider,
             &SID_IImmersiveMonitorService,
             &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
             &this->gap70);
  if ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_dwMessageNotificationCookie);
    result = ((__int64 (__fastcall *)(IServiceProvider *, GUID *, GUID *, unsigned int *))pServiceProvider->QueryService)(
               pServiceProvider,
               &IID_IImmersiveApplicationManager,
               &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
               &this->_dwMessageNotificationCookie);
    if ( (int)result >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap8);
      result = ((__int64 (__fastcall *)(IServiceProvider *, GUID *, GUID *, _BYTE *))pServiceProvider->QueryService)(
                 pServiceProvider,
                 &IID_IImmersiveSystemMode,
                 &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                 &this->gap8);
      if ( (int)result >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
        result = ((__int64 (__fastcall *)(IServiceProvider *, SID *, GUID *, Microsoft::WRL::ComPtr<IMarshal> *))pServiceProvider->QueryService)(
                   pServiceProvider,
                   &SID_ImmersiveLauncher,
                   &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                   &this->marshaller_);
        if ( (int)result >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMode);
          result = ((__int64 (__fastcall *)(IServiceProvider *, SID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveSystemMode> *))pServiceProvider->QueryService)(
                     pServiceProvider,
                     &SID_ApplicationTargetingTracker,
                     &GUID_b8e97d25_4032_4a8e_9521_528efa5f4459,
                     &this->_spMode);
          if ( (int)result >= 0 )
          {
            ptr = this->_spMonitorManager.ptr_;
            if ( ptr )
            {
              this->_spMonitorManager.ptr_ = 0LL;
              ptr->Release(ptr);
            }
            return ((__int64 (__fastcall *)(IServiceProvider *, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *))pServiceProvider->QueryService)(
                     pServiceProvider,
                     &GUID_d6f29401_6ea3_4757_a73c_b30abb699dc3,
                     &GUID_d6f29401_6ea3_4757_a73c_b30abb699dc3,
                     &this->_spMonitorManager);
          }
        }
      }
    }
  }
  return result;
}
