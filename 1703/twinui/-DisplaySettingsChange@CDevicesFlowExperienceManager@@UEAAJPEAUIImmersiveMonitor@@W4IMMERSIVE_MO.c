/*
 * XREFs of ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180262A20
 * Callers:
 *     <none>
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___ @ 0x180262564 (Windows--Internal--ComTaskPool--QueueTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILaunchableShellExperience@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIDevicesFlowController@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180262FA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDeviceDiscoveryExperienceManager@Experie_ea_180262FA0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDevicesFlowExperienceManager::DisplaySettingsChange(
        CDevicesFlowExperienceManager *this,
        IImmersiveMonitor *__formal,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  CDevicesFlowExperienceManager *v3; // r10
  CDevicesFlowExperienceManager *v4; // rbx
  int v5; // r11d
  signed __int64 rawValue; // rax
  signed __int64 v7; // rtt
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  CDevicesFlowExperienceManager *ptr; // rcx
  CDevicesFlowExperienceManager::DisplaySettingsChange::__l5::<lambda_45f1c58c7bbe93031953e2ec9f57cadf> apartment; // [rsp+28h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IOSTaskCompletion> *localThis; // [rsp+68h] [rbp+20h]

  if ( (changeFlags & 0x11) != 0 && BYTE1(this->_lifeTime.ptr_) )
  {
    v3 = (CDevicesFlowExperienceManager *)((char *)this - 24);
    v4 = (CDevicesFlowExperienceManager *)((char *)this - 24);
    localThis = &this[-1]._taskCompletion;
    v5 = 0x7FFFFFFF;
    if ( this != (CDevicesFlowExperienceManager *)24 )
    {
      rawValue = v3->refCount_.rawValue;
      while ( rawValue >= 0 )
      {
        if ( (_DWORD)rawValue != 0x7FFFFFFF )
        {
          LODWORD(this) = rawValue + 1;
          v7 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v3->refCount_, rawValue + 1, rawValue);
          if ( v7 != rawValue )
            continue;
        }
        goto LABEL_10;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
LABEL_10:
      v4 = (CDevicesFlowExperienceManager *)localThis;
    }
    apartment.__this = v3;
    apartment.localThis.ptr_ = v4;
    if ( v4 )
    {
      v8 = v4->refCount_.rawValue;
      while ( v8 >= 0 )
      {
        if ( (_DWORD)v8 != v5 )
        {
          LODWORD(this) = v8 + 1;
          v9 = v8;
          v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&v4->refCount_, v8 + 1, v8);
          if ( v9 != v8 )
            continue;
        }
        goto LABEL_18;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v8 + 16));
LABEL_18:
      v4 = (CDevicesFlowExperienceManager *)localThis;
    }
    Windows::Internal::ComTaskPool::QueueTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___(
      (Windows::Internal::TaskApartment)this,
      &apartment);
    ptr = apartment.localThis.ptr_;
    if ( apartment.localThis.ptr_ )
    {
      apartment.localThis.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDevicesFlowController,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(ptr);
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDevicesFlowController,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  }
  return 0LL;
}
