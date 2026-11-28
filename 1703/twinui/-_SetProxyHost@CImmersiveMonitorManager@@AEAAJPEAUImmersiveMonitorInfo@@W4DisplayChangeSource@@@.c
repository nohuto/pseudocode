/*
 * XREFs of ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x18005B834
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18005C558 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     ?SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180031F2C (-SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z @ 0x180032680 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180032760 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180084160 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x180085DE0 (-GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_SetProxyHost(
        CImmersiveMonitorManager *this,
        ImmersiveMonitorInfo *pNewHost,
        DisplayChangeSource source)
{
  int v6; // ebx
  ProxyMonitorInfo *pProxyInfo; // rcx
  CImmersiveProxyMonitor *ptr; // rcx
  HRESULT (__fastcall *UnmarshalInterface)(CImmersiveProxyMonitor *, unsigned int *); // rax
  int v10; // eax
  ImmersiveMonitorInfo *wpHostMonitorInfo; // rbx
  IImmersiveMonitorInternal *v12; // rcx
  HRESULT (__fastcall *SendNotificationToConnectedObjectsNoLock)(IImmersiveMonitorInternal *, DisplayChangeSource); // rax
  unsigned int ulOldIdentity; // [rsp+40h] [rbp-C0h] BYREF
  IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS imdcfProxyChanges; // [rsp+44h] [rbp-BCh] BYREF
  CImmersiveMonitorManager::SendEventData eventData; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h]
  ImmersiveMonitorInfo proxyInfo; // [rsp+60h] [rbp-A0h] BYREF

  v18 = -2LL;
  v6 = -2147024809;
  pProxyInfo = this->_pProxyInfo;
  if ( pProxyInfo && pNewHost->_fConnected )
  {
    ptr = (CImmersiveProxyMonitor *)pProxyInfo->_spProxyMonitor.ptr_;
    UnmarshalInterface = (HRESULT (__fastcall *)(CImmersiveProxyMonitor *, unsigned int *))ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable[1].UnmarshalInterface;
    v10 = UnmarshalInterface == CImmersiveProxyMonitor::GetIdentityNoLock
        ? CImmersiveProxyMonitor::GetIdentityNoLock(ptr, &ulOldIdentity)
        : UnmarshalInterface(ptr, &ulOldIdentity);
    v6 = v10;
    if ( v10 >= 0 && ulOldIdentity != pNewHost->_identity )
    {
      wpHostMonitorInfo = this->_pProxyInfo->_wpHostMonitorInfo;
      if ( wpHostMonitorInfo )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&wpHostMonitorInfo->_spProxyMonitor);
        if ( wpHostMonitorInfo->_fConnected )
          SystemParametersInfoW(0xA3u, 1u, &wpHostMonitorInfo->_rcMonitor, 0);
        wpHostMonitorInfo->_displayChangeFlags |= 0x40u;
        wpHostMonitorInfo->_mntNotify |= 2u;
        wpHostMonitorInfo->_spMonitor.ptr_->SendNotificationToConnectedObjectsNoLock(
          wpHostMonitorInfo->_spMonitor.ptr_,
          source);
        wpHostMonitorInfo->_displayChangeFlags = IMDCF_UNKNOWN;
        wpHostMonitorInfo->_mntNotify = MNT_NONE;
      }
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&pNewHost->_spProxyMonitor,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)this->_pProxyInfo);
      v6 = ProxyMonitorInfo::SetHost(this->_pProxyInfo, pNewHost, source, &imdcfProxyChanges);
      pNewHost->_displayChangeFlags |= 0x40u;
      pNewHost->_mntNotify |= 2u;
      v12 = pNewHost->_spMonitor.ptr_;
      SendNotificationToConnectedObjectsNoLock = v12->SendNotificationToConnectedObjectsNoLock;
      if ( (char *)SendNotificationToConnectedObjectsNoLock == (char *)CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock )
        CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock((CImmersiveMonitor *)v12, source);
      else
        SendNotificationToConnectedObjectsNoLock(v12, source);
      pNewHost->_displayChangeFlags = IMDCF_UNKNOWN;
      pNewHost->_mntNotify = MNT_NONE;
      if ( v6 >= 0 )
      {
        eventData = 0LL;
        ImmersiveMonitorInfo::ImmersiveMonitorInfo(&proxyInfo, pszStatus, 0, 0, (const tagRECT *const)&eventData, 0, 1);
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&proxyInfo._spMonitor,
          (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)this->_pProxyInfo);
        proxyInfo._mntNotify = MNT_DISPLAYSETTINGSCHANGE;
        proxyInfo._displayChangeFlags = imdcfProxyChanges;
        eventData._pManager = this;
        eventData._source = source;
        *(_DWORD *)&eventData._fHandleOrConnectionStateChanged = 0;
        CImmersiveMonitorManager::s_SendEventsToExternalListeners(&proxyInfo, &eventData);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&proxyInfo._spProxyMonitor);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&proxyInfo._spMonitor);
      }
    }
  }
  return (unsigned int)v6;
}
