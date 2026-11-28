/*
 * XREFs of ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180243170
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___ @ 0x180242D10 (Windows--Internal--ComTaskPool--QueueTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035C560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITar_ea_18035C560.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDevicesFlowExperienceManager::DisplaySettingsChange(
        CDevicesFlowExperienceManager *this,
        IImmersiveMonitor *__formal,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  CDevicesFlowExperienceManager *v3; // rdx
  CDevicesFlowExperienceManager *v4; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v6; // rtt
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  CDevicesFlowExperienceManager *ptr; // rcx
  CDevicesFlowExperienceManager::DisplaySettingsChange::__l5::<lambda_45f1c58c7bbe93031953e2ec9f57cadf> apartment; // [rsp+28h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IOSTaskCompletion> *localThis; // [rsp+68h] [rbp+20h]

  if ( (changeFlags & 0x11) != 0 && BYTE1(this->_lifeTime.ptr_) )
  {
    v3 = (CDevicesFlowExperienceManager *)((char *)this - 24);
    v4 = (CDevicesFlowExperienceManager *)((char *)this - 24);
    localThis = &this[-1]._taskCompletion;
    if ( this != (CDevicesFlowExperienceManager *)24 )
    {
      rawValue = v3->refCount_.rawValue;
      while ( 1 )
      {
        this = (CDevicesFlowExperienceManager *)((unsigned __int64)rawValue >> 63);
        if ( rawValue < 0 )
          break;
        LODWORD(this) = rawValue + 1;
        v6 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v3->refCount_, rawValue + 1, rawValue);
        if ( v6 == rawValue )
          goto LABEL_9;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_9:
      v4 = (CDevicesFlowExperienceManager *)localThis;
    }
    apartment.__this = v3;
    apartment.localThis.ptr_ = v4;
    if ( v4 )
    {
      v7 = v4->refCount_.rawValue;
      while ( 1 )
      {
        this = (CDevicesFlowExperienceManager *)((unsigned __int64)v7 >> 63);
        if ( v7 < 0 )
          break;
        LODWORD(this) = v7 + 1;
        v8 = v7;
        v7 = _InterlockedCompareExchange64((volatile signed __int64 *)&v4->refCount_, v7 + 1, v7);
        if ( v8 == v7 )
          goto LABEL_16;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * v7 + 16));
LABEL_16:
      v4 = (CDevicesFlowExperienceManager *)localThis;
    }
    Windows::Internal::ComTaskPool::QueueTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___(
      (Windows::Internal::TaskApartment)this,
      &apartment);
    ptr = apartment.localThis.ptr_;
    if ( apartment.localThis.ptr_ )
    {
      apartment.localThis.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> > *)ptr);
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> > *)v4);
  }
  return 0LL;
}
