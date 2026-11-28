/*
 * XREFs of ??1ComponentUIPlugin@@UEAA@XZ @ 0x1801E7D0C
 * Callers:
 *     ??_EComponentUIPlugin@@UEAAPEAXI@Z @ 0x1801E826C (--_EComponentUIPlugin@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180163D5C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x1801E9CBC (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1802E16B4 (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __fastcall ComponentUIPlugin::~ComponentUIPlugin(ComponentUIPlugin *this)
{
  std::list<std::shared_ptr<CCrashDetector>> *p_zombiedCrashDetectorList; // rbx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > *Myfirst; // rcx
  Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *ptr; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *v5; // rcx

  p_zombiedCrashDetectorList = &this->_zombiedCrashDetectorList;
  std::list<std::shared_ptr<CCrashDetector>>::clear(&this->_zombiedCrashDetectorList);
  operator delete(p_zombiedCrashDetectorList->_Myhead);
  Myfirst = this->_pidViewlessHostToCrashDetectorMap._Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_pidViewlessHostToCrashDetectorMap._Vec._Myfirst = 0LL;
    this->_pidViewlessHostToCrashDetectorMap._Vec._Mylast = 0LL;
    this->_pidViewlessHostToCrashDetectorMap._Vec._Myend = 0LL;
  }
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((std::list<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> *)&this->_pidViewlessHostToCrashDetectorMap);
  operator delete(this->_pidViewlessHostToCrashDetectorMap._List._Myhead);
  ptr = this->m_componentRelationshipStore.ptr_;
  if ( ptr )
  {
    this->m_componentRelationshipStore.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&this->_recoveredViews);
  v5 = this->_viewDispatcher.ptr_;
  if ( v5 )
  {
    this->_viewDispatcher.ptr_ = 0LL;
    v5->Release(v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_shellServiceProvider);
  DeleteCriticalSection(&this->_cs.cs_);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
