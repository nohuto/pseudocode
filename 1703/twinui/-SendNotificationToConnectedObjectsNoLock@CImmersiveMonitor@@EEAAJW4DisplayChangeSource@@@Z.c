/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180084160
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x18005B834 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     s_SendEventsToListeners @ 0x180033C90 (s_SendEventsToListeners.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x180085800 (-HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x1800CB984 (s_IsSafeToMakeSyncCallouts.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock(
        CImmersiveMonitor *this,
        DisplayChangeSource source)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rax
  __int64 v5; // rdx
  CImmersiveProxyMonitor *m_ptr; // rcx
  HRESULT (__fastcall *GetUnmarshalClass)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, _GUID *); // rax
  bool fSafeToMakeSyncCallouts; // al
  __int64 v9; // r10

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &Immersive_Monitor_HandleDisplayChange_Start,
      *(_DWORD *)this->m_services._Myfirst->id.Data4);
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
  {
    v5 = *(unsigned int *)Myfirst[1].id.Data4;
    if ( (_DWORD)v5 )
    {
      m_ptr = (CImmersiveProxyMonitor *)Myfirst->service.m_ptr;
      if ( m_ptr )
      {
        GetUnmarshalClass = m_ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable[3].GetUnmarshalClass;
        if ( (char *)GetUnmarshalClass == (char *)CImmersiveProxyMonitor::HostDisplaySettingsChangeNoLock )
          CImmersiveProxyMonitor::HostDisplaySettingsChangeNoLock(
            m_ptr,
            (IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS)v5,
            source);
        else
          ((void (__fastcall *)(CImmersiveProxyMonitor *, __int64, _QWORD))GetUnmarshalClass)(
            m_ptr,
            v5,
            (unsigned int)source);
      }
      fSafeToMakeSyncCallouts = s_IsSafeToMakeSyncCallouts(source);
      s_SendEventsToListeners(
        (unsigned int)this->m_services._Mylast,
        (CGITRegistrationList *)&this->m_services._Myend,
        (CCoSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *> > *)&this->_connectedObjects._rgspCallbacks._celem,
        (IImmersiveMonitor *)((unsigned __int64)this & -(__int64)(this != (CImmersiveMonitor *)56)),
        MNT_DISPLAYSETTINGSCHANGE,
        *(IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS *)(v9 + 40),
        *(_DWORD *)(v9 + 8),
        fSafeToMakeSyncCallouts,
        (CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION> > *)this->_rgdwConnectedObjectsCookies._celem);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &Immersive_Monitor_HandleDisplayChange_Stop,
      *(_DWORD *)this->m_services._Myfirst->id.Data4);
  return 0LL;
}
