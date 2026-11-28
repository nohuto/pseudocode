/*
 * XREFs of ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x1802990A8
 * Callers:
 *     _lambda_4a52b3db69be5130a770936f7c7cae71_::operator() @ 0x18029343C (_lambda_4a52b3db69be5130a770936f7c7cae71_--operator().c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180299634 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x1801275D0 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BDE08 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D7E54 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x1802930C8 (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x180293FBC (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180296C74 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x1802978DC (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180298B48 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileFromHandler(
        CImmersiveOpenWithUI *this,
        Microsoft::WRL::ComPtr<IAssocHandler> *spAssocHandler,
        bool isAppUrlBrowser)
{
  IAssocHandler *ptr; // rbx
  int updated; // esi
  ISharedBitmap *v8; // rbx
  DirectUI::Element *v9; // rbx
  wchar_t *v10; // rbx
  int v11; // eax
  DirectUI::Element *v12; // rbx
  CImmersiveOpenWithUI::ElementData *v13; // rax
  int v14; // edx
  char v15; // r15
  CImmersiveOpenWithUI::ElementData *v16; // rax
  CImmersiveOpenWithUI::ElementData *v17; // r14
  IMMERSIVE_OPENWITH_LAYOUT_FLAGS openwithlayout; // eax
  Microsoft::WRL::ComPtr<ISharedBitmap> spSharedBitmap; // [rsp+40h] [rbp-40h] BYREF
  wchar_t *pszPath; // [rsp+48h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUIName; // [rsp+50h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgID; // [rsp+68h] [rbp-18h] BYREF
  CImmersiveOpenWithUI::ElementData *pElementData; // [rsp+B8h] [rbp+38h] BYREF
  DirectUI::Element *pe; // [rsp+C8h] [rbp+48h] BYREF

  memset(&spszUIName, 0, sizeof(spszUIName));
  ptr = spAssocHandler->ptr_;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUIName);
  spszUIName._cchStringData = -1LL;
  spszUIName._cchStringDataCapacity = -1LL;
  updated = ptr->GetUIName(ptr, &spszUIName._pszStringData);
  if ( updated >= 0 )
    goto LABEL_14;
  spSharedBitmap.ptr_ = 0LL;
  memset(&spszProgID, 0, sizeof(spszProgID));
  pElementData = 0LL;
  pe = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(
              spAssocHandler,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithProgID> >)&spSharedBitmap) >= 0 )
  {
    v8 = spSharedBitmap.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgID);
    spszProgID._cchStringData = -1LL;
    spszProgID._cchStringDataCapacity = -1LL;
    if ( v8->GetSize(v8, (tagSIZE *)&spszProgID) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pElementData);
      if ( (int)AssocCreateElement(
                  &CLSID_AssocFixedProgidElement,
                  &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                  &pElementData) >= 0
        && ((int (__fastcall *)(CImmersiveOpenWithUI::ElementData *, wchar_t *))pElementData->spAssocHandler.ptr_[4].__vftable)(
             pElementData,
             spszProgID._pszStringData) >= 0
        && (int)Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(
                  (Microsoft::WRL::ComPtr<IPersistString2> *)&pElementData,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssociationElement> >)&pe) >= 0 )
      {
        v9 = pe;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUIName);
        spszUIName._cchStringData = -1LL;
        spszUIName._cchStringDataCapacity = -1LL;
        updated = ((__int64 (__fastcall *)(DirectUI::Element *, __int64, _QWORD, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))v9->GetContentStringAsDisplayed)(
                    v9,
                    34013184LL,
                    0LL,
                    &spszUIName);
        if ( updated >= 0 )
        {
          updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                      &spszUIName,
                      &pszPath);
          if ( updated >= 0 )
          {
            v10 = pszPath;
            PathRemoveArgsW(pszPath);
            PathUnquoteSpacesW(v10);
            if ( !PathFileExistsW(v10) && GetLastError() == 2 )
              updated = -2147467259;
            CoTaskMemFree(v10);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pe);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pElementData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgID);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
  if ( updated >= 0 )
  {
LABEL_14:
    pe = 0LL;
    spSharedBitmap.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
    v11 = CImmersiveOpenWithUI::_CreateTileForAssocHandler(
            this,
            spAssocHandler->ptr_,
            spszUIName._pszStringData,
            isAppUrlBrowser,
            &pe,
            &spSharedBitmap.ptr_,
            (AppCategories *)&pElementData);
    v12 = pe;
    updated = v11;
    if ( v11 < 0 )
    {
LABEL_43:
      if ( v12 )
        DirectUI::Element::Destroy(v12, 0);
      goto LABEL_45;
    }
    v13 = (CImmersiveOpenWithUI::ElementData *)operator new(0x18uLL, &std::nothrow);
    v15 = (char)pElementData;
    if ( v13 )
    {
      CImmersiveOpenWithUI::ElementData::ElementData(
        v13,
        spAssocHandler->ptr_,
        spSharedBitmap.ptr_,
        (AppCategories)pElementData);
      v17 = v16;
      pElementData = v16;
    }
    else
    {
      v17 = 0LL;
      pElementData = 0LL;
    }
    if ( !v17 )
    {
      updated = -2147024882;
      goto LABEL_41;
    }
    updated = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                &this->_htElementData,
                v14,
                (IApplicationView *const *)&pe,
                &pElementData);
    if ( updated >= 0 )
    {
      if ( (v15 & 1) != 0 )
      {
        updated = DirectUI::Element::Add(this->m_defaultApp, v12);
        if ( updated >= 0 )
        {
          openwithlayout = this->_openwithlayout;
          ++this->m_defaultAppCount;
          if ( (openwithlayout & 1) == 0 )
            CImmersiveOpenWithUI::SetSelectedTile(this, v12);
          goto LABEL_45;
        }
        goto LABEL_40;
      }
      if ( (v15 & 2) != 0 )
      {
        updated = DirectUI::Element::Add(this->m_msftFeaturedApp, v12);
        if ( updated >= 0 )
        {
          ++this->m_msftFeaturedAppCount;
LABEL_45:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
          goto LABEL_46;
        }
      }
      else if ( (v15 & 4) != 0 )
      {
        updated = DirectUI::Element::Add(this->_peRecommendedApps, v12);
        if ( updated >= 0 )
        {
          ++this->_cRecommendedAppCount;
          goto LABEL_45;
        }
      }
      else if ( (v15 & 0x20) != 0 )
      {
        updated = DirectUI::Element::Add(this->m_appUrlApps, v12);
        if ( updated >= 0 )
        {
          ++this->m_appUrlAppsCount;
          goto LABEL_45;
        }
      }
      else if ( v15 < 0 || (v15 & 0x40) != 0 )
      {
        updated = DirectUI::Element::Add(this->m_appUrlDefaultBrowser, v12);
        if ( updated >= 0 )
        {
          ++this->m_appUrlDefaultBrowserCount;
          goto LABEL_45;
        }
      }
      else
      {
        updated = DirectUI::Element::Add(this->_peOtherApps, v12);
        if ( updated >= 0 )
        {
          ++this->_cOtherAppCount;
          goto LABEL_45;
        }
      }
    }
LABEL_40:
    v17 = pElementData;
LABEL_41:
    CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      &this->_htElementData,
      (IApplicationView *const *)&pe);
    if ( v17 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v17);
    goto LABEL_43;
  }
LABEL_46:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUIName);
  return (unsigned int)updated;
}
