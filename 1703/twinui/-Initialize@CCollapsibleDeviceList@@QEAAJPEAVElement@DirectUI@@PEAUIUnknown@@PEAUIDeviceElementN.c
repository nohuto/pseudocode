/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementNotify@@_NPEAUIDeviceElementSource@@PEAK@Z @ 0x1804F54C4
 * Callers:
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x1804F0C48 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsibleDeviceList::Initialize(
        CCollapsibleDeviceList *this,
        DirectUI::Element *peHost,
        IUnknown *pUnkUIElement,
        IDeviceElementNotify *pNotify,
        bool fSourceEnumerationRequired,
        IUIAutomationElement *pDeviceElementSource)
{
  IAppLayoutItem *v6; // rdi
  unsigned int nAccResId; // edx
  wchar_t *pszStringData; // rbp
  int v12; // ebx
  unsigned __int16 v13; // r8
  int v14; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAcc; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 v17; // [rsp+90h] [rbp+8h] BYREF
  wchar_t *plen; // [rsp+98h] [rbp+10h] BYREF

  v6 = (IAppLayoutItem *)pDeviceElementSource;
  this->_peHost = peHost;
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spDeviceElementSource,
    v6);
  nAccResId = this->_nAccResId;
  pszStringData = 0LL;
  memset(&spszAcc, 0, sizeof(spszAcc));
  v12 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         nAccResId,
         v13,
         (const wchar_t **)&plen,
         &v17) )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &spszAcc,
            plen,
            v17);
    pszStringData = spszAcc._pszStringData;
    v12 = v14;
  }
  if ( v12 >= 0 )
  {
    v12 = DirectUI::Element::SetAccName(this->_peHost, pszStringData);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDeviceElementView);
      v12 = pUnkUIElement->QueryInterface(
              pUnkUIElement,
              &GUID_4e031460_098d_4d1e_a6e1_58577e81f0c7,
              (void **)&this->_spDeviceElementView.ptr_);
      if ( v12 >= 0 )
      {
        v12 = this->_spDeviceElementView.ptr_->Initialize(
                this->_spDeviceElementView.ptr_,
                this->_peHost,
                &this->_enumerationFilter,
                &this->_presentationOptions,
                pNotify,
                (IDeviceElementSource *)v6,
                0LL);
        if ( v12 >= 0 && fSourceEnumerationRequired )
        {
          v12 = ((__int64 (__fastcall *)(IAppLayoutItem *, _EnumerationConstraints *, _PresentationOptions *))v6->GetType)(
                  v6,
                  &this->_enumerationFilter,
                  &this->_presentationOptions);
          if ( v12 >= 0 )
            v12 = ((__int64 (__fastcall *)(IAppLayoutItem *))v6->GetViewData)(v6);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAcc);
  return (unsigned int)v12;
}
