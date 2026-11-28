/*
 * XREFs of ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804B78D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803D1DD0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x1803D5334 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     ??$element_cast@VAnimatedTouchButton@@@@YAPEAVAnimatedTouchButton@@PEAVElement@DirectUI@@@Z @ 0x1804B7588 (--$element_cast@VAnimatedTouchButton@@@@YAPEAVAnimatedTouchButton@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall DeviceHierarchy::InitializeUI(
        DeviceHierarchy *this,
        HWND__ *hwndSource,
        HRESULT hrPlatform,
        IDuiBehavior *pPopupWindow,
        IAppLayoutItem *pSharingManager,
        IUnknown *punkFlow)
{
  Microsoft::WRL::ComPtr<IDevicesCharmUISession> *p_spDevicesUICharmSession; // rsi
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  HWND__ *v13; // rax
  int Error; // ebp
  __int64 v15; // rcx
  IDevicesCharmUISession *ptr; // rbx
  __int64 v17; // rbx
  unsigned int *p_dwIconId; // rdi
  unsigned __int16 v19; // ax
  DirectUI::Element *Descendent; // rax
  AnimatedTouchButton *v21; // rax
  unsigned int v22; // edx
  int v23; // eax
  IDevicesCharmUISession *v24; // rbx
  Microsoft::WRL::ComPtr<IModernPrintQueue> *p_spPrintQueue; // rsi
  __int64 *v26; // rsi
  IPopupBase *v27; // rdi
  __int64 v28; // rbx
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rax

  p_spDevicesUICharmSession = &this->_spDevicesUICharmSession;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDevicesUICharmSession);
  punkFlow->QueryInterface(
    punkFlow,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    (void **)&p_spDevicesUICharmSession->ptr_);
  v11 = StrToID(L"eProgressContainer");
  this->_peProgressContainer = DirectUI::Element::FindDescendent(this, v11);
  v12 = StrToID(L"eAppName");
  this->_peAppName = DirectUI::Element::FindDescendent(this, v12);
  v13 = (HWND__ *)SHCreateWorkerWindowW(DeviceHierarchy::s_ProxyWndProc, 0LL, 0LL, 0LL, 0LL, this);
  this->_hwndMsgProxy = v13;
  if ( v13 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = FlowUIBase::InitializeUI(this, hwndSource, hrPlatform, pPopupWindow, pSharingManager, punkFlow);
    if ( Error >= 0 )
    {
      if ( (unsigned int)WinSqmIsOptedIn(v15) )
      {
        ptr = p_spDevicesUICharmSession->ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSqmWriter);
        if ( ptr->GetDevicesCharmSqmWriter(ptr, &this->_spSqmWriter.ptr_) >= 0 )
          this->_spSqmWriter.ptr_->SetSourceApp(this->_spSqmWriter.ptr_, this->_spszSourceAppID._psz, this->_st);
      }
      v17 = 0LL;
      p_dwIconId = &rgDeviceHierarchyTiles[0].dwIconId;
      while ( Error >= 0 )
      {
        v19 = StrToID(&rgDeviceHierarchyTiles[v17]);
        Descendent = DirectUI::Element::FindDescendent(this, v19);
        v21 = element_cast<AnimatedTouchButton>(Descendent);
        v22 = p_dwIconId[1];
        v21->_tileIconId = *p_dwIconId;
        v21->_tileDarkIconId = v22;
        v23 = AnimatedTouchButton::_SetThemedIcon(v21);
        v17 = (unsigned int)(v17 + 1);
        p_dwIconId += 18;
        Error = v23;
        if ( (_DWORD)v17 )
        {
          if ( v23 >= 0 )
          {
            v24 = p_spDevicesUICharmSession->ptr_;
            p_spPrintQueue = &this->_spPrintQueue;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPrintQueue);
            Error = v24->GetPrintQueue(v24, &this->_spPrintQueue.ptr_);
            if ( Error >= 0 )
            {
              Error = p_spPrintQueue->ptr_->SelectPrinter(p_spPrintQueue->ptr_, 0LL);
              if ( Error >= 0 )
              {
                v26 = (__int64 *)p_spPrintQueue->ptr_;
                v27 = this->_spPopupWindow.ptr_;
                v28 = *v26;
                v29 = StrToID(L"eCheckPrintingPad");
                v30 = DirectUI::Element::FindDescendent(this, v29);
                (*(void (__fastcall **)(__int64 *, struct DirectUI::Element *, IPopupBase *))(v28 + 40))(v26, v30, v27);
              }
            }
          }
          return (unsigned int)Error;
        }
      }
    }
  }
  return (unsigned int)Error;
}
