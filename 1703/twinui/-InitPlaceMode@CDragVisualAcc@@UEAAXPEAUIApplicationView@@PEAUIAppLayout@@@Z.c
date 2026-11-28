/*
 * XREFs of ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z @ 0x180498B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800816C4 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800F03E4 (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRawElementProviderSimple@@U?$InterfaceList@UIRawElementProviderFragment@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIBadgeWindowAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18025E080 (-Release@-$RuntimeClass@U-$InterfaceList@UIRawElementProviderSimple@@U-$InterfaceLi_ea_18025E080.c)
 *     ??$?0VCPlaceModeButtonAcc@@@?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@QEAA@AEBV?$ComPtr@VCPlaceModeButtonAcc@@@12@PEAPEAX@Z @ 0x18049787C (--$-0VCPlaceModeButtonAcc@@@-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@QEAA@AEBV-$ComPtr@VCP.c)
 *     ??$Make@VCPlaceModeButtonAcc@@QEAVCDragVisualAcc@@AEAIAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUtagRECT@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPlaceModeButtonAcc@@@12@$$QEBQEAVCDragVisualAcc@@AEAIAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUtagRECT@@@Z @ 0x1804978A8 (--$Make@VCPlaceModeButtonAcc@@QEAVCDragVisualAcc@@AEAIAEAV-$NativeString@V-$CoTaskMemPolicy@G@In.c)
 *     ??0CPlaceModeButtonAcc@@QEAA@PEAUIDragVisualAcc@@IAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEBUtagRECT@@@Z @ 0x180497B48 (--0CPlaceModeButtonAcc@@QEAA@PEAUIDragVisualAcc@@IAEAV-$NativeString@V-$CoTaskMemPolicy@G@Intern.c)
 *     ?Attach@?$ComPtr@VCPlaceModeButtonAcc@@@WRL@Microsoft@@QEAAXPEAVCPlaceModeButtonAcc@@@Z @ 0x180497E50 (-Attach@-$ComPtr@VCPlaceModeButtonAcc@@@WRL@Microsoft@@QEAAXPEAVCPlaceModeButtonAcc@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE3D8 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

void __fastcall CDragVisualAcc::InitPlaceMode(
        CDragVisualAcc *this,
        IApplicationView *pDragVisualView,
        IAppLayout *pLayout)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v5; // rcx
  unsigned int v7; // r15d
  tagRECT *v8; // rax
  wchar_t *pszStringData; // rbx
  int v10; // esi
  void **v11; // r8
  CPlaceModeButtonAcc *ptr; // rbx
  unsigned __int64 v13; // r8
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v14; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> *v15; // rdx
  IAppLayoutItemEnum *v16; // rcx
  int v17; // r12d
  unsigned int v18; // eax
  unsigned int v19; // edi
  int ViewTitle; // edi
  CPlaceModeButtonAcc *v21; // rbx
  CPlaceModeButtonAcc *v22; // rax
  CPlaceModeButtonAcc *v23; // rax
  void **v24; // r8
  unsigned __int64 v25; // r8
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v26; // rdx
  CDragVisualAcc **v27; // rdx
  CDragVisualAcc *v28; // rcx
  CDragVisualAcc_vtbl *v29; // rax
  bool v30; // sf
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnum; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int iItem; // [rsp+38h] [rbp-C8h] BYREF
  CDragVisualAcc *arg1; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<CPlaceModeButtonAcc> spFragment; // [rsp+48h] [rbp-B8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszViewName; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDragVisualViewName; // [rsp+68h] [rbp-98h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszName; // [rsp+80h] [rbp-80h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+A0h] [rbp-60h] BYREF
  Geometry::CRect rcItem; // [rsp+E0h] [rbp-20h] BYREF
  tagRECT rcDragVisual; // [rsp+F0h] [rbp-10h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+100h] [rbp+0h] BYREF

  v5 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil>,1,0>::IDragVisualAcc::IAppLayoutItemAcc::IUnknown::__vftable;
  v7 = 0;
  iItem = 0;
  v8 = (tagRECT *)(*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, Geometry::CRect *))v5->QueryInterface
                   + 15))(
                    v5,
                    &rcItem);
  memset(&spszDragVisualViewName, 0, sizeof(spszDragVisualViewName));
  rcDragVisual = *v8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDragVisualViewName);
  spszDragVisualViewName._cchStringData = -1LL;
  spszDragVisualViewName._cchStringDataCapacity = -1LL;
  if ( (int)ApplicationViewHelpers::GetViewTitle(pDragVisualView, &spszDragVisualViewName._pszStringData) >= 0 )
  {
    pszStringData = spszDragVisualViewName._pszStringData;
    memset(&spszViewName, 0, sizeof(spszViewName));
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
            &spszViewName,
            (HMODULE)&CLSID_OpenControlPanel,
            0x2828u,
            spszDragVisualViewName._pszStringData);
    if ( v10 >= 0 )
    {
      spEnum.ptr_ = (IAppLayoutItemEnum *)&rcDragVisual;
      arg1 = (CDragVisualAcc *)((char *)this - 32);
      Microsoft::WRL::Details::Make<CPlaceModeButtonAcc,CDragVisualAcc * const,unsigned int &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,tagRECT *>(
        &spFragment,
        &arg1,
        &iItem,
        &spszViewName,
        (const tagRECT **)&spEnum);
      ptr = spFragment.ptr_;
      if ( spFragment.ptr_ )
      {
        Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>::ComPtr<IPlaceModeButtonAcc>(
          (Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)&spEnum,
          &spFragment,
          v11);
        v10 = 0;
        v14 = *(CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket **)&this->_htAppNames._cItems;
        if ( v14 == this->_htAppNames._rgBuckets
          && (v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                      (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_spszDropEffect._cchStringDataCapacity,
                      (unsigned __int64)&v14->_state + 1,
                      v13),
              v10 < 0)
          || (++*(_QWORD *)&this->_htAppNames._cItems,
              (v15 = (Microsoft::WRL::ComPtr<IAppLayoutItemEnum> *)(this->_spszDropEffect._cchStringDataCapacity
                                                                  + 8 * (*(_QWORD *)&this->_htAppNames._cItems - 1LL))) == 0LL)
          || (v15->ptr_ = 0LL, v15 == &spEnum) )
        {
          v16 = spEnum.ptr_;
        }
        else
        {
          v16 = 0LL;
          v15->ptr_ = spEnum.ptr_;
        }
        if ( v16 )
          v16->Release(v16);
        v7 = 1;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IBadgeWindowAcc,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
      }
      else
      {
        v10 = -2147024882;
      }
      pszStringData = spszDragVisualViewName._pszStringData;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszViewName);
    if ( v10 >= 0 )
    {
      pLayout->GetLayoutEnv(pLayout, &layoutEnv);
      v17 = ImmersiveApplicationLayout::ComputeGutterWidth(&layoutEnv) / 2;
      v18 = pLayout->GetItemCount(pLayout);
      spEnum.ptr_ = 0LL;
      v19 = v18;
      iItem = v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
      if ( pLayout->GetItemEnum(pLayout, (IAppLayoutItemEnum **)&spEnum) >= 0 )
      {
        do
        {
          if ( spEnum.ptr_->GetNextItem(spEnum.ptr_, ALIT_APP, &aleItem) < 0 )
            break;
          rcItem = (Geometry::CRect)aleItem.rcLayout;
          if ( aleItem.iItem )
            rcItem.left = aleItem.rcLayout.left - v17;
          if ( aleItem.iItem != v19 - 1 )
            rcItem.right = aleItem.rcLayout.right + v17;
          memset(&spszViewName, 0, sizeof(spszViewName));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszViewName);
          spszViewName._cchStringData = -1LL;
          spszViewName._cchStringDataCapacity = -1LL;
          ViewTitle = ApplicationViewHelpers::GetViewTitle(aleItem.pView, &spszViewName._pszStringData);
          if ( ViewTitle >= 0 )
          {
            memset(&spszName, 0, sizeof(spszName));
            ViewTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                          &spszName,
                          (HMODULE)&CLSID_OpenControlPanel,
                          0x2829u,
                          spszViewName._pszStringData,
                          pszStringData);
            if ( ViewTitle >= 0 )
            {
              v21 = 0LL;
              spFragment.ptr_ = 0LL;
              v22 = (CPlaceModeButtonAcc *)operator new(0x60uLL, &std::nothrow);
              if ( v22
                && (CPlaceModeButtonAcc::CPlaceModeButtonAcc(
                      v22,
                      (IDragVisualAcc *)((unsigned __int64)this & -(__int64)(this != (CDragVisualAcc *)32)),
                      v7,
                      &spszName,
                      &rcItem),
                    Microsoft::WRL::ComPtr<CPlaceModeButtonAcc>::Attach(&spFragment, v23),
                    (v21 = spFragment.ptr_) != 0LL) )
              {
                Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>::ComPtr<IPlaceModeButtonAcc>(
                  (Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)&arg1,
                  &spFragment,
                  v24);
                ViewTitle = 0;
                v26 = *(CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket **)&this->_htAppNames._cItems;
                if ( v26 == this->_htAppNames._rgBuckets
                  && (ViewTitle = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                    (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_spszDropEffect._cchStringDataCapacity,
                                    (unsigned __int64)&v26->_state + 1,
                                    v25),
                      ViewTitle < 0)
                  || (++*(_QWORD *)&this->_htAppNames._cItems,
                      (v27 = (CDragVisualAcc **)(this->_spszDropEffect._cchStringDataCapacity
                                               + 8 * (*(_QWORD *)&this->_htAppNames._cItems - 1LL))) == 0LL)
                  || (*v27 = 0LL, v27 == &arg1) )
                {
                  v28 = arg1;
                }
                else
                {
                  v28 = 0LL;
                  *v27 = arg1;
                  arg1 = 0LL;
                }
                if ( v28 )
                {
                  v29 = v28->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > > >,0,0>::IRawElementProviderSimple::IUnknown::__vftable;
                  arg1 = 0LL;
                  v29->Release(v28);
                }
                ++v7;
              }
              else
              {
                ViewTitle = -2147024882;
              }
              if ( v21 )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IBadgeWindowAcc,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
              pszStringData = spszDragVisualViewName._pszStringData;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszViewName);
          v30 = ViewTitle < 0;
          v19 = iItem;
        }
        while ( !v30 );
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
    }
  }
  LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > >,1,0>::IRawElementProviderFragmentRoot::IUnknown::__vftable) = 2;
  UiaRaiseStructureChangedEvent((CDragVisualAcc *)((char *)this - 32), StructureChangeType_ChildrenBulkAdded, 0LL, 0);
  UiaRaiseAutomationEvent((CDragVisualAcc *)((char *)this - 32), 20002);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDragVisualViewName);
}
