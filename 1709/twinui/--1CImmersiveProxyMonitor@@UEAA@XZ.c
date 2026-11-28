/*
 * XREFs of ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1802E24B0
 * Callers:
 *     ??_ECImmersiveMonitor@@UEAAPEAXI@Z @ 0x1802E29A8 (--_ECImmersiveMonitor@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18005E490 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E5E0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A71C4 (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveProxyMonitor::~CImmersiveProxyMonitor(CImmersiveProxyMonitor *this)
{
  unsigned int *parray; // rcx
  unsigned __int64 i; // rsi
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rsi
  AgileProfferServiceImpl::ServiceItem *Mylast; // rbp
  IAgileReference *m_ptr; // rcx

  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_rgwpConnectedSyncObjects);
  parray = this->_rgdwConnectedObjectsCookies._parray;
  if ( parray )
  {
    CoTaskMemFree(parray);
    this->_rgdwConnectedObjectsCookies._parray = 0LL;
  }
  this->_rgdwConnectedObjectsCookies._celem = 0LL;
  this->_rgdwConnectedObjectsCookies._celemCapacity = 0LL;
  if ( this->_connectedObjects._rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->_connectedObjects._rgspCallbacks._celem; ++i )
      Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease(&this->_connectedObjects._rgspCallbacks._parray[i]);
    CoTaskMemFree(this->_connectedObjects._rgspCallbacks._parray);
    this->_connectedObjects._rgspCallbacks._parray = 0LL;
  }
  this->_connectedObjects._rgspCallbacks._celem = 0LL;
  this->_connectedObjects._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_connectedObjects);
  this->refcount_ = -1073741823;
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
  {
    Mylast = this->m_services._Mylast;
    while ( Myfirst != Mylast )
    {
      m_ptr = Myfirst->service.m_ptr;
      if ( m_ptr )
        m_ptr->Release(m_ptr);
      ++Myfirst;
    }
    operator delete(this->m_services._Myfirst);
    this->m_services._Myfirst = 0LL;
    this->m_services._Mylast = 0LL;
    this->m_services._Myend = 0LL;
  }
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
}
