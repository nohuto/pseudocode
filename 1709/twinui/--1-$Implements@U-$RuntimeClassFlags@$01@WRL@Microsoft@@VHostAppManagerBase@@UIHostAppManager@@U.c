/*
 * XREFs of ??1?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VHostAppManagerBase@@UIHostAppManager@@UIFullscreenCloudExperienceManagerNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x18049F664
 * Callers:
 *     _CXHHostAppManagerBase::_CXHHostAppManagerBase_::_1_::dtor$0 @ 0x18049F70A (_CXHHostAppManagerBase--_CXHHostAppManagerBase_--_1_--dtor$0.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800AA168 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::~Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>(
        Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification> *this)
{
  void *m_ptr; // rcx

  m_ptr = this->m_appCompletedEvent.m_ptr;
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
}
