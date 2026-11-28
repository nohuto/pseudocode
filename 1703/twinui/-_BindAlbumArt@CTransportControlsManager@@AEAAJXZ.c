/*
 * XREFs of ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1804A5A90
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18049D288 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1804A4190 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1804A6E44 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x18049F760 (-SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x18049F794 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_8022a4fe3e91619b1da70de7513bd20b___ @ 0x1804A2FD8 (shell--TaskScheduler--AddTask__lambda_8022a4fe3e91619b1da70de7513bd20b___.c)
 *     shell::TaskScheduler::AddTask__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1804A3110 (shell--TaskScheduler--AddTask__lambda_b22d6920e0fe95528284ade49c006c33__Windows--Internal--Nativ.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x1804A64D0 (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     IPropertyStore_GetUnknown @ 0x1804AB2DC (IPropertyStore_GetUnknown.c)
 */

__int64 __fastcall CTransportControlsManager::_BindAlbumArt(CTransportControlsManager *this)
{
  int v2; // eax
  IMediaPlaybackDataSource *ptr; // rbx
  int v4; // eax
  int v5; // eax
  IStream *v6; // rbx
  const _tagpropertykey *v7; // rdx
  const _GUID *v8; // r8
  int Unknown; // edi
  shell::TaskScheduler *obj; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v11; // rdx
  shell::TaskScheduler *v12; // rcx
  __int128 v14; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+78h] [rbp+28h] BYREF

  if ( this->_spCurrentMediaPlaybackDataSource.ptr_ )
  {
    ScaleRelativePixelsForDevice(0LL);
    LODWORD(spStream.ptr_) = v2;
    ScaleRelativePixelsForDevice(0LL);
    ptr = this->_spCurrentMediaPlaybackDataSource.ptr_;
    HIDWORD(spStream.ptr_) = v4;
    spPropStore.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
    v5 = ptr->GetMediaObjectInfo(ptr, &spPropStore.ptr_);
    v6 = spStream.ptr_;
    if ( v5 < 0 )
      goto LABEL_6;
    spStream.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
    Unknown = IPropertyStore_GetUnknown(spPropStore.ptr_, v7, v8, (void **)&spStream.ptr_);
    if ( Unknown >= 0 )
    {
      CTransportControlsElement::SetAlbumArtBackground(this->_pTCElement, 0);
      spszAppId._cchStringData = (unsigned __int64)spStream.ptr_;
      spszAppId._pszStringData = (wchar_t *)this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spszAppId._cchStringData);
      obj = this->_spScheduler._obj;
      spszAppId._cchStringDataCapacity = (unsigned __int64)v6;
      Unknown = shell::TaskScheduler::AddTask__lambda_8022a4fe3e91619b1da70de7513bd20b___((const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_8022a4fe3e91619b1da70de7513bd20b> *)obj);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppId._cchStringData);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
    if ( Unknown < 0 )
    {
LABEL_6:
      memset(&spszAppId, 0, sizeof(spszAppId));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
      spszAppId._cchStringData = -1LL;
      spszAppId._cchStringDataCapacity = -1LL;
      Unknown = CTransportControlsManager::_GetAppUserModelId(this, &spszAppId._pszStringData);
      if ( Unknown >= 0 )
      {
        if ( spszAppId._pszStringData && *spszAppId._pszStringData )
        {
          v12 = this->_spScheduler._obj;
          *(_QWORD *)&v14 = this;
          *((_QWORD *)&v14 + 1) = v6;
          Unknown = shell::TaskScheduler::AddTask__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
                      (__int64)v12,
                      v11,
                      (const CTransportControlsManager::_BindAlbumArt::__l20::<lambda_b22d6920e0fe95528284ade49c006c33> *)&spszAppId,
                      &v14);
        }
        else
        {
          Unknown = -2147467261;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
  }
  else
  {
    Unknown = -2147467261;
  }
  if ( Unknown < 0 )
  {
    CTransportControlsElement::SetAlbumArtBackground(this->_pTCElement, 0);
    CTransportControlsElement::SetAlbumArtImage(this->_pTCElement, 0LL);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, Unknown);
    }
  }
  return (unsigned int)Unknown;
}
