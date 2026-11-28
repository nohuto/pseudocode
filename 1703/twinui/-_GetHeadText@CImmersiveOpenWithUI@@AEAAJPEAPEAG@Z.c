/*
 * XREFs of ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180299E10
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180295DA0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18029A5B8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18029360C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z @ 0x180294AC0 (-GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z.c)
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x180299D00 (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1804B7284 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetHeadText(CImmersiveOpenWithUI *this, wchar_t **ppszHeadText)
{
  IMMERSIVE_OPENWITH_LAYOUT_FLAGS openwithlayout; // eax
  int ptr; // edi
  IMMERSIVE_OPENWITH_FLAGS openwithflags; // eax
  const _GUID *v7; // rcx
  IPersistString2 *v8; // r8
  int v9; // ebx
  IAssociationElement *v10; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFriendlyTypeName; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAssociationElement> spAssociationElement; // [rsp+70h] [rbp+20h] BYREF

  *ppszHeadText = 0LL;
  LODWORD(spAssociationElement.ptr_) = 0;
  openwithlayout = this->_openwithlayout;
  if ( (openwithlayout & 1) == 0 )
  {
    if ( (openwithlayout & 0x40) != 0 )
    {
      if ( (this->_openwithflags & 8) != 0 )
      {
LABEL_8:
        if ( CImmersiveOpenWithUI::_GetActionIdProtocolText(
               this->_spszTypeId._pszStringData,
               ACTIONID_STRING_HEAD,
               (int *)&spAssociationElement) )
        {
          ptr = (int)spAssociationElement.ptr_;
          goto LABEL_29;
        }
LABEL_10:
        openwithflags = this->_openwithflags;
        if ( (openwithflags & 0x80u) == 0 )
        {
          if ( (openwithflags & 8) != 0 )
          {
            ptr = this->_fNoRecommendedHandlers ? 3106 : 3122;
          }
          else if ( (openwithflags & 0x10) != 0 )
          {
            ptr = 3216;
          }
          else if ( this->_fEmptyExt || (this->_openwithlayout & 2) != 0 )
          {
            if ( (int)CImmersiveOpenWithUI::GetItemEDPState(this, (bool *)&spAssociationElement) < 0 )
              ptr = 3121;
            else
              ptr = 3224 - (LOBYTE(spAssociationElement.ptr_) != 0);
          }
          else if ( this->_fNoRecommendedHandlers )
          {
            ptr = 3110;
          }
          else if ( (openwithflags & 0x40) == 0 || (openwithflags & 1) != 0 )
          {
            ptr = 3215;
          }
          else if ( (int)CImmersiveOpenWithUI::GetItemEDPState(this, (bool *)&spAssociationElement) < 0 )
          {
            ptr = 3126;
          }
          else
          {
            ptr = 3226 - (LOBYTE(spAssociationElement.ptr_) != 0);
          }
        }
        else
        {
          ptr = this->_fNoRecommendedHandlers ? 3130 : 3127;
        }
        goto LABEL_29;
      }
      if ( !this->_spCStoreAssocHandler.ptr_ )
      {
        ptr = 3108;
        goto LABEL_29;
      }
    }
    if ( (this->_openwithflags & 8) == 0 )
      goto LABEL_10;
    goto LABEL_8;
  }
  ptr = 3101;
LABEL_29:
  if ( SLOBYTE(this->_openwithflags) >= 0 )
    return (unsigned int)SHFormatResMessageArgAlloc(
                           (HINSTANCE__ *)&CLSID_OpenControlPanel,
                           ptr,
                           ppszHeadText,
                           this->_spszTypeId._pszStringData);
  spAssociationElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAssociationElement);
  v9 = AssocElemCreateForClass(v7, this->_spszTypeId._pszStringData, v8, (void **)&spAssociationElement.ptr_);
  if ( v9 >= 0 )
  {
    memset(&spszFriendlyTypeName, 0, sizeof(spszFriendlyTypeName));
    v10 = spAssociationElement.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyTypeName);
    spszFriendlyTypeName._cchStringData = -1LL;
    spszFriendlyTypeName._cchStringDataCapacity = -1LL;
    v9 = v10->QueryString(v10, AQS_FRIENDLYTYPENAME, 0LL, &spszFriendlyTypeName._pszStringData);
    if ( v9 >= 0 )
      v9 = SHFormatResMessageArgAlloc(
             (HINSTANCE__ *)&CLSID_OpenControlPanel,
             ptr,
             ppszHeadText,
             spszFriendlyTypeName._pszStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyTypeName);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAssociationElement);
  if ( SLOBYTE(this->_openwithflags) >= 0 || v9 < 0 )
    return (unsigned int)SHFormatResMessageArgAlloc(
                           (HINSTANCE__ *)&CLSID_OpenControlPanel,
                           ptr,
                           ppszHeadText,
                           this->_spszTypeId._pszStringData);
  return (unsigned int)v9;
}
