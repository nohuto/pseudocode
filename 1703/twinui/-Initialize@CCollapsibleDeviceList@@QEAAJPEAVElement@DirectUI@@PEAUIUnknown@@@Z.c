/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x1804F53F4
 * Callers:
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1804F0B0C (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1804F0D74 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1803E1C28 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::Initialize(
        CCollapsibleDeviceList *this,
        DirectUI::Element *peHost,
        IUnknown *pUnkUIElement)
{
  unsigned int nAccResId; // edx
  wchar_t *pszStringData; // rsi
  int v7; // ebx
  int v8; // eax
  unsigned int v9; // ecx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAcc; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v12; // [rsp+70h] [rbp+8h] BYREF
  wchar_t *psz; // [rsp+78h] [rbp+10h] BYREF

  this->_peHost = peHost;
  nAccResId = this->_nAccResId;
  pszStringData = 0LL;
  memset(&spszAcc, 0, sizeof(spszAcc));
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         nAccResId,
         (unsigned __int16)pUnkUIElement,
         (const wchar_t **)&psz,
         &v12) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszAcc,
           psz,
           v12);
    pszStringData = spszAcc._pszStringData;
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDeviceTileBuilder);
    v7 = pUnkUIElement->QueryInterface(
           pUnkUIElement,
           &GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
           (void **)&this->_spDeviceTileBuilder.ptr_);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetAccName(this->_peHost, pszStringData);
      if ( v7 >= 0 )
        v7 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(v9, 1, &this->_pePendingList);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAcc);
  return (unsigned int)v7;
}
