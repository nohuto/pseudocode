/*
 * XREFs of ??1CInputDialExperienceManager@@UEAA@XZ @ 0x180283A10
 * Callers:
 *     ??_GCInputDialExperienceManager@@UEAAPEAXI@Z @ 0x180284390 (--_GCInputDialExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076570 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF134 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x1801E1BD0 (--1SmartCookie@@QEAA@XZ.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x18025E640 (--1CSingleViewShellExperience@@QEAA@XZ.c)
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x180283D48 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z @ 0x18028A858 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

// Hidden C++ exception states: #wind=19
void __fastcall CInputDialExperienceManager::~CInputDialExperienceManager(CInputDialExperienceManager *this)
{
  InputDialCommon::InputDialDeviceObserver *Myptr; // rcx
  unsigned int *Myfirst; // rcx
  Microsoft::WRL::ComPtr<ITaskService> *v4; // rbx
  InputDialMenuStateModel *v5; // rbx
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *ptr; // rcx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > result; // [rsp+48h] [rbp+10h] BYREF

  SmartCookie::~SmartCookie(&this->m_mtvCookie);
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    &this->_applicationControllerWindowToInputSinkMap,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)this->_applicationControllerWindowToInputSinkMap._Myhead->_Left,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)this->_applicationControllerWindowToInputSinkMap._Myhead);
  operator delete(this->_applicationControllerWindowToInputSinkMap._Myhead);
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    &this->_menuSuppressWindowToInputSinkMap,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)this->_menuSuppressWindowToInputSinkMap._Myhead->_Left,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)this->_menuSuppressWindowToInputSinkMap._Myhead);
  operator delete(this->_menuSuppressWindowToInputSinkMap._Myhead);
  Myptr = this->_pairedObserver._Myptr;
  if ( Myptr )
    operator delete(Myptr);
  Myfirst = this->_windowMessageServiceCallbackCookies._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_windowMessageServiceCallbackCookies._Myfirst = 0LL;
    this->_windowMessageServiceCallbackCookies._Mylast = 0LL;
    this->_windowMessageServiceCallbackCookies._Myend = 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_windowMessageService);
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(&this->_selfReference);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_immersiveShell);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_inputHostManager);
  v4 = (Microsoft::WRL::ComPtr<ITaskService> *)this->_jsonSerializer._Myptr;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4 + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    operator delete(v4);
  }
  v5 = this->_menuStateModel._Myptr;
  if ( v5 )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(this->_menuStateModel._Myptr);
    operator delete(v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_propertyValueStaticInterface);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_serviceProvider);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&this->_shellHookService);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_sessionIdleDetector);
  CSingleViewShellExperience::~CSingleViewShellExperience(&this->_viewExperience);
  ptr = this->_hostExperiencePriorityManipulator.ptr_;
  if ( ptr )
  {
    this->_hostExperiencePriorityManipulator.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->IInputDialStateModelHandler::__vftable = (IInputDialStateModelHandler_vtbl *)IInputDialStateModelHandler::`vftable';
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>(this);
}
