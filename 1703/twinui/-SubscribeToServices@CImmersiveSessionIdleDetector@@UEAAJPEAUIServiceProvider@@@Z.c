/*
 * XREFs of ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003E530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003EB60 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageN.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003ECC0 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveW.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::SubscribeToServices(
        CImmersiveSessionIdleDetector *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  unsigned __int64 *p_celemCapacity; // r9
  IImmersiveWindowMessageNotification *v6; // r8
  HRESULT (__fastcall *RequestPowerSettingNotification)(IImmersiveWindowMessageService *, const _GUID *, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v8; // eax
  unsigned int *v9; // r8
  HRESULT (__fastcall *RequestWTSSessionNotification)(IImmersiveWindowMessageService *, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  IImmersiveWindowMessageNotification *v11; // rdx
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMsgService; // [rsp+48h] [rbp+10h] BYREF

  spMsgService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMsgService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&spMsgService);
  if ( v4 >= 0 )
  {
    p_celemCapacity = &this->_eventSinks._spaSinks._celemCapacity;
    v6 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._celemCapacity & -(__int64)(this != (CImmersiveSessionIdleDetector *)16));
    RequestPowerSettingNotification = spMsgService.ptr_->RequestPowerSettingNotification;
    v8 = (char *)RequestPowerSettingNotification == (char *)CImmersiveWindowMessageService::RequestPowerSettingNotification
       ? CImmersiveWindowMessageService::RequestPowerSettingNotification(
           (CImmersiveWindowMessageService *)spMsgService.ptr_,
           &GUID_SESSION_DISPLAY_STATUS,
           v6,
           (unsigned int *)p_celemCapacity)
       : RequestPowerSettingNotification(
           spMsgService.ptr_,
           &GUID_SESSION_DISPLAY_STATUS,
           v6,
           (unsigned int *)p_celemCapacity);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v9 = (unsigned int *)&this->_eventSinks._spaSinks._celemCapacity + 1;
      RequestWTSSessionNotification = spMsgService.ptr_->RequestWTSSessionNotification;
      v11 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._celemCapacity & -(__int64)(this != (CImmersiveSessionIdleDetector *)16));
      if ( (char *)RequestWTSSessionNotification == (char *)CImmersiveWindowMessageService::RequestWTSSessionNotification )
        v12 = CImmersiveWindowMessageService::RequestWTSSessionNotification(
                (CImmersiveWindowMessageService *)spMsgService.ptr_,
                v11,
                v9);
      else
        v12 = RequestWTSSessionNotification(spMsgService.ptr_, v11, v9);
      v4 = v12;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMsgService);
  return (unsigned int)v4;
}
