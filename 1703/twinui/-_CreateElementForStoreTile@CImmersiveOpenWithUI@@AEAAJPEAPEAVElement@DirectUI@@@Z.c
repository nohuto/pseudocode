/*
 * XREFs of ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180298848
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180299634 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801C87D4 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180294D20 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1804B973C (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateElementForStoreTile(
        CImmersiveOpenWithUI *this,
        DirectUI::Element **ppe)
{
  int v4; // ebx
  CStoreHandler *ptr; // rsi
  CStoreHandler *v6; // rax
  IAssociationElement *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rsi
  bool v10; // zf
  CStoreHandler *v11; // rcx
  int UIName; // eax
  unsigned __int16 v13; // r8
  void **ppv; // [rsp+20h] [rbp-40h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTileText; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppID; // [rsp+48h] [rbp-18h] BYREF
  DirectUI::Element *pe; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsiApp; // [rsp+A8h] [rbp+48h] BYREF
  const wchar_t *pszHintAppPackageFamilyName; // [rsp+B0h] [rbp+50h] BYREF

  *ppe = 0LL;
  pe = 0LL;
  spsiApp.ptr_ = 0LL;
  v4 = -2147467259;
  pszHintAppPackageFamilyName = 0LL;
  if ( ((int)Windows::Internal::String::GetLpcwstr(&this->_strHintAppDisplayName, (const wchar_t **)&spsiApp) < 0
     || (int)Windows::Internal::String::GetLpcwstr(&this->_strHintAppPackageFamilyName, &pszHintAppPackageFamilyName) < 0)
    && this->_fEmptyExt )
  {
    goto LABEL_21;
  }
  if ( (this->_openwithlayout & 0x20) != 0 )
  {
    ptr = this->_spCStoreAssocHandler.ptr_;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &ptr->_spszHintAppDisplayName,
           (const wchar_t *)spsiApp.ptr_,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &ptr->_spszHintAppPackageFamilyName,
             pszHintAppPackageFamilyName,
             0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 < 0 )
      goto LABEL_21;
  }
  v6 = this->_spCStoreAssocHandler.ptr_;
  memset(&spszAppID, 0, sizeof(spszAppID));
  v7 = v6->_spAssocElement.ptr_;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppID);
  spszAppID._cchStringData = -1LL;
  spszAppID._cchStringDataCapacity = -1LL;
  v4 = v7->QueryString(v7, AQS_APPID, 0LL, &spszAppID._pszStringData);
  if ( v4 >= 0 )
  {
    spsiApp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsiApp);
    v4 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           spszAppID._pszStringData,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)&spsiApp.ptr_);
    if ( v4 >= 0 )
    {
      v4 = this->_spTileFactory.ptr_->CreateElementForItem(
             this->_spTileFactory.ptr_,
             spsiApp.ptr_,
             TILE_STYLE_OPENWITH,
             &pe);
      if ( v4 >= 0 )
      {
        DirectUI::Element::SetID(pe, L"StoreTile");
        v8 = StrToID(L"DisplayName");
        Descendent = DirectUI::Element::FindDescendent(pe, v8);
        if ( Descendent )
        {
          v10 = (this->_openwithlayout & 0x20) == 0;
          memset(&spszTileText, 0, sizeof(spszTileText));
          if ( v10 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTileText);
            spszTileText._cchStringData = -1LL;
            spszTileText._cchStringDataCapacity = -1LL;
            UIName = TResourceStringAllocCopyEx<unsigned short *>(
                       (HINSTANCE__ *)&CLSID_OpenControlPanel,
                       0xC2Fu,
                       v13,
                       ResourceStringAllocCopyExCoAlloc,
                       ppv,
                       &spszTileText._pszStringData);
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTileText);
            v11 = this->_spCStoreAssocHandler.ptr_;
            spszTileText._cchStringData = -1LL;
            spszTileText._cchStringDataCapacity = -1LL;
            UIName = CStoreHandler::GetUIName(v11, &spszTileText._pszStringData);
          }
          v4 = UIName;
          if ( UIName >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, spszTileText._pszStringData);
            DirectUI::Element::SetAccName(pe, spszTileText._pszStringData);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTileText);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsiApp);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppID);
  if ( v4 < 0 )
  {
LABEL_21:
    if ( pe )
      DirectUI::Element::Destroy(pe, 1);
  }
  else
  {
    *ppe = pe;
  }
  return (unsigned int)v4;
}
