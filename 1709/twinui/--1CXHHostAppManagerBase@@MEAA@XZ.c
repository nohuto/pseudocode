/*
 * XREFs of ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18049F67C
 * Callers:
 *     ??_GCXHHostAppManagerBase@@MEAAPEAXI@Z @ 0x18049F760 (--_GCXHHostAppManagerBase@@MEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18049F790 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800AA168 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18049FA44 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ @ 0x1804A02E4 (-_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x1804A0BB0 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CXHHostAppManagerBase::~CXHHostAppManagerBase(CXHHostAppManagerBase *this)
{
  HostAppEnvironment *Instance; // rax
  void *m_ptr; // rcx

  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::HostAppManagerBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUnknown>::IUnknown::__vftable = (CXHHostAppManagerBase_vtbl *)CXHHostAppManagerBase::`vftable';
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::IHostAppManager::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostAppManager,IFullscreenCloudExperienceManagerNotification>_vtbl *)CXHHostAppManagerBase::`vftable'{for `IHostAppManager'};
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>::IFullscreenCloudExperienceManagerNotification::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>_vtbl *)CXHHostAppManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
  Instance = HostAppEnvironment::GetInstance();
  HostAppEnvironment::Cleanup(Instance, this->m_destroyBackgroundWindowOnExit);
  CXHHostAppManagerBase::_EndExistingTaskCompletion(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_taskCompletion);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_notificationService);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_experienceId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_appArgument);
  m_ptr = this->m_appCompletedEvent.m_ptr;
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
}
