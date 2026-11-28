/*
 * XREFs of ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180298B48
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x1802990A8 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180018180 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800FE220 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x1801275FC (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801D5E14 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??$As@UISimpleTileFactory@@@?$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISimpleTileFactory@@@WRL@Microsoft@@@Details@12@@Z @ 0x180292294 (--$As@UISimpleTileFactory@@@-$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBGPEAH@Z @ 0x1802948D0 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBGPEAH@Z.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x180296940 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x180296A78 (-SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x180296EF8 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180297844 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18029A038 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileForAssocHandler(
        CImmersiveOpenWithUI *this,
        IAssocHandler *pAssocHandler,
        const wchar_t *pszName,
        bool isAppUrlBrowser,
        DirectUI::Element **ppElement,
        ISharedBitmap **ppSharedBitmap,
        AppCategories *appCategoryPtr)
{
  ISharedBitmap **v7; // rax
  DirectUI::Element **v8; // r13
  int v13; // r15d
  CImmersiveOpenWithUI *v14; // rcx
  wchar_t *pszStringData; // rbx
  HRESULT v16; // eax
  HRESULT v17; // eax
  AppCategories v18; // esi
  wchar_t *v19; // r8
  IAssocHandler_vtbl *v20; // rax
  wchar_t *v21; // rbx
  const wchar_t *FileNameW; // rdi
  const wchar_t *v23; // rax
  CImmersiveOpenWithUI *v24; // rcx
  CImmersiveOpenWithUI *v25; // rcx
  ISharedBitmap **v26; // rcx
  IObjectWithAppUserModelID *ptr; // rax
  Microsoft::WRL::ComPtr<ISharedBitmap> spSharedBitmap; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithAppUserModelID> spObjectWithAppUserModelID; // [rsp+50h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelID; // [rsp+58h] [rbp-41h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > progIdString; // [rsp+70h] [rbp-29h] BYREF
  HBITMAP__ *hbmpIcon; // [rsp+88h] [rbp-11h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszApp; // [rsp+90h] [rbp-9h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+Fh]
  void *retaddr; // [rsp+E0h] [rbp+47h]
  DirectUI::Element *pe; // [rsp+E8h] [rbp+4Fh] BYREF

  v7 = ppSharedBitmap;
  v8 = ppElement;
  progIdString._cchStringData = 0LL;
  progIdString._cchStringDataCapacity = 0LL;
  hbmpIcon = 0LL;
  *ppElement = 0LL;
  *v7 = 0LL;
  v13 = -2147467259;
  *appCategoryPtr = 8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&progIdString._cchStringData);
  progIdString._cchStringDataCapacity = -1LL;
  hbmpIcon = (HBITMAP__ *)-1LL;
  CImmersiveOpenWithUI::TryGetProgIdFromHandler(v14, pAssocHandler, (wchar_t **)&progIdString._cchStringData);
  if ( (this->_openwithflags & 8) == 0
    || (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&progIdString._cchStringData)
    || CompareStringOrdinal(this->_spszTypeId._pszStringData, -1, (LPCWCH)progIdString._cchStringData, -1, 1) != 2
    || AssocElementQueryExists(this->_spszTypeId._pszStringData, L"Url Protocol") )
  {
    pe = 0LL;
    progIdString._pszStringData = 0LL;
    memset(&spszAppUserModelID, 0, sizeof(spszAppUserModelID));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppUserModelID);
    if ( pAssocHandler->QueryInterface(
           pAssocHandler,
           &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
           (void **)&spszAppUserModelID) >= 0 )
    {
      ppElement = 0LL;
      pszStringData = spszAppUserModelID._pszStringData;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppUserModelID._cchStringData);
      spszAppUserModelID._cchStringDataCapacity = -1LL;
      progIdString._pszStringData = (wchar_t *)-1LL;
      if ( (*(int (__fastcall **)(wchar_t *, unsigned __int64 *))(*(_QWORD *)pszStringData + 32LL))(
             pszStringData,
             &spszAppUserModelID._cchStringData) >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppUserModelID._cchStringData) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppElement);
        if ( SHCreateItemInKnownFolder(
               &FOLDERID_AppsFolder,
               0x4000u,
               (PCWSTR)spszAppUserModelID._cchStringData,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               (void **)&ppElement) >= 0 )
        {
          v13 = this->_spTileFactory.ptr_->CreateElementForItem(
                  this->_spTileFactory.ptr_,
                  (IShellItem *)ppElement,
                  TILE_STYLE_OPENWITH,
                  &pe);
          if ( v13 >= 0 )
          {
            v16 = CImmersiveOpenWithUI::SetEdpStringFromAppId(
                    this,
                    (const wchar_t *)spszAppUserModelID._cchStringData,
                    pAssocHandler,
                    pe);
            if ( v16 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x900u,
                "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
                v16);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppElement);
    }
    spObjectWithAppUserModelID.ptr_ = 0LL;
    if ( v13 >= 0 )
      goto LABEL_21;
    spSharedBitmap.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IItemTileFactory>::As<ISimpleTileFactory>(
                &this->_spTileFactory,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISimpleTileFactory> >)&spSharedBitmap) >= 0 )
    {
      spszApp._pszStringData = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectWithAppUserModelID);
      if ( CImmersiveOpenWithUI::_GetIcon(this, pAssocHandler, (ISharedBitmap **)&spObjectWithAppUserModelID) >= 0 )
        spObjectWithAppUserModelID.ptr_->SetAppID(spObjectWithAppUserModelID.ptr_, (const wchar_t *)&spszApp);
      LODWORD(ppElement) = CImmersiveColor::GetColor(4u);
      v13 = ((__int64 (__fastcall *)(ISharedBitmap *, const wchar_t *, _QWORD, wchar_t *, DirectUI::Element ***, int, DirectUI::Element **))spSharedBitmap.ptr_->InitializeBitmap)(
              spSharedBitmap.ptr_,
              pszName,
              0LL,
              spszApp._pszStringData,
              &ppElement,
              6,
              &pe);
      if ( v13 >= 0 )
      {
        v17 = CImmersiveOpenWithUI::SetEdpStringFromAppPath(this, pAssocHandler, pe);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x916u,
            "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
            v17);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
    if ( v13 >= 0 )
    {
LABEL_21:
      if ( isAppUrlBrowser )
      {
        DirectUI::Element::SetID(pe, L"DefaultBrowserTile");
        v18 = 64;
      }
      else
      {
        v18 = (this->_openwithflags & 0x10) != 0 ? 32 : 8;
        if ( !pAssocHandler->IsRecommended(pAssocHandler) )
          v18 = (this->_openwithflags & 0x10) != 0 ? 32 : 4;
        v19 = this->_spszDefaultProgId._pszStringData;
        if ( v19 )
        {
          if ( progIdString._cchStringData )
          {
            if ( CompareStringOrdinal((LPCWCH)progIdString._cchStringData, -1, v19, -1, 1) == 2 )
              v18 = SuppressPotential;
          }
          else
          {
            spszApp._cchStringData = 0LL;
            spszApp._cchStringDataCapacity = 0LL;
            v35 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszApp._cchStringData);
            v20 = pAssocHandler->__vftable;
            spszApp._cchStringDataCapacity = -1LL;
            v35 = -1LL;
            if ( v20->GetName(pAssocHandler, (wchar_t **)&spszApp._cchStringData) >= 0 )
            {
              v21 = this->_spszDefaultProgId._pszStringData;
              FileNameW = PathFindFileNameW((LPCWSTR)spszApp._cchStringData);
              v23 = PathFindFileNameW(v21);
              if ( CompareStringOrdinal(v23, -1, FileNameW, -1, 1) == 2 )
                v18 = SuppressPotential;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spszApp._cchStringData);
          }
        }
        spSharedBitmap.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
        if ( pAssocHandler->QueryInterface(
               pAssocHandler,
               &GUID_b4f4f4f9_2d0d_4acb_a6ec_ff7296131313,
               (void **)&spSharedBitmap) >= 0 )
        {
          if ( this->m_displayFeaturedApps
            && (int)CImmersiveOpenWithUI::GetFeaturedAppStringId(
                      (const wchar_t *)progIdString._cchStringData,
                      (int *)&ppElement) >= 0 )
          {
            v18 |= 2u;
            this->m_hasMSFTFeaturedHandler = 1;
            if ( (this->_openwithlayout & 0x800) == 0 )
              v13 = CImmersiveOpenWithUI::SetTileDescriptionText(v24, (int)ppElement, pe, 0);
          }
          if ( (v18 & 0xA) == 0
            && ((unsigned int (__fastcall *)(ISharedBitmap *))spSharedBitmap.ptr_->GetSharedBitmap)(spSharedBitmap.ptr_) )
          {
            DirectUI::Element::SetID(pe, L"New");
            v13 = CImmersiveOpenWithUI::SetTileDescriptionText(v25, 3209, pe, 1);
          }
        }
        if ( (this->_openwithflags & 0x810) == 0x810
          && CompareStringOrdinal(this->m_callingAppId.m_ptr, -1, (LPCWCH)spszAppUserModelID._cchStringData, -1, 1) == 2 )
        {
          v18 = 128;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
      }
      v26 = ppSharedBitmap;
      *v8 = pe;
      ptr = spObjectWithAppUserModelID.ptr_;
      spObjectWithAppUserModelID.ptr_ = 0LL;
      *v26 = (ISharedBitmap *)ptr;
      *appCategoryPtr = v18;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectWithAppUserModelID);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppUserModelID);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spszAppUserModelID._cchStringData);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&progIdString._cchStringData);
  return (unsigned int)v13;
}
