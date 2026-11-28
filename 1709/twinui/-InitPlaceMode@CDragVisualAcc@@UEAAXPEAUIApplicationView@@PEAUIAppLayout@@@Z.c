/*
 * XREFs of ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z @ 0x18045F150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180061A60 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800CD708 (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18016F560 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$?0VCPlaceModeButtonAcc@@@?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@QEAA@AEBV?$ComPtr@VCPlaceModeButtonAcc@@@12@PEAPEAX@Z @ 0x18045E0B0 (--$-0VCPlaceModeButtonAcc@@@-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@QEAA@AEBV-$ComPtr@VCP.c)
 *     ??$Make@VCPlaceModeButtonAcc@@PEAVCDragVisualAcc@@AEAIAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUtagRECT@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPlaceModeButtonAcc@@@12@$$QEAPEAVCDragVisualAcc@@AEAIAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUtagRECT@@@Z @ 0x18045E26C (--$Make@VCPlaceModeButtonAcc@@PEAVCDragVisualAcc@@AEAIAEAV-$NativeString@V-$CoTaskMemPolicy@G@In.c)
 *     ??0CPlaceModeButtonAcc@@QEAA@PEAUIDragVisualAcc@@IAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEBUtagRECT@@@Z @ 0x18045E50C (--0CPlaceModeButtonAcc@@QEAA@PEAUIDragVisualAcc@@IAEAV-$NativeString@V-$CoTaskMemPolicy@G@Intern.c)
 *     ?Attach@?$ComPtr@VCPlaceModeButtonAcc@@@WRL@Microsoft@@QEAAXPEAVCPlaceModeButtonAcc@@@Z @ 0x18045E7C0 (-Attach@-$ComPtr@VCPlaceModeButtonAcc@@@WRL@Microsoft@@QEAAXPEAVCPlaceModeButtonAcc@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRawElementProviderSimple@@UIRawElementProviderFragment@@UIInvokeProvider@@UIPlaceModeButtonAcc@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18045F8D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRa_ea_18045F8D0.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476E38 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

void __fastcall CDragVisualAcc::InitPlaceMode(
        CDragVisualAcc *this,
        IApplicationView *pDragVisualView,
        IAppLayout *pLayout)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisualAcc>_vtbl *v5; // rcx
  unsigned int v7; // r15d
  tagRECT *v8; // rax
  wchar_t *pszStringData; // rbx
  signed int v10; // edi
  void **v11; // r8
  CPlaceModeButtonAcc *ptr; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v13; // r8
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v14; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> *v15; // rdx
  IAppLayoutItemEnum *v16; // rcx
  int v17; // r12d
  unsigned int v18; // eax
  unsigned int v19; // edi
  signed int ViewTitle; // edi
  CPlaceModeButtonAcc *v21; // rbx
  CPlaceModeButtonAcc *v22; // rax
  void **v23; // r8
  CPlaceModeButtonAcc *v24; // rax
  char v25; // cl
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v26; // r8
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v27; // rdx
  Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *v28; // rdx
  IPlaceModeButtonAcc *v29; // rcx
  IPlaceModeButtonAcc_vtbl *v30; // rax
  bool v31; // sf
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnum; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int iItem; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> v34; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<CPlaceModeButtonAcc> spFragment; // [rsp+48h] [rbp-B8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszViewName; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDragVisualViewName; // [rsp+68h] [rbp-98h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszName; // [rsp+80h] [rbp-80h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+A0h] [rbp-60h] BYREF
  Geometry::CRect rcItem; // [rsp+E0h] [rbp-20h] BYREF
  tagRECT rcDragVisual; // [rsp+F0h] [rbp-10h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+100h] [rbp+0h] BYREF

  v5 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisualAcc>::IDragVisualAcc::IAppLayoutItemAcc::IUnknown::__vftable;
  v7 = 0;
  iItem = 0;
  v8 = (tagRECT *)(*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisualAcc>_vtbl *, Geometry::CRect *))v5->QueryInterface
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
            (HINSTANCE__ *)&LInf,
            0x2828u,
            spszDragVisualViewName._pszStringData);
    if ( v10 >= 0 )
    {
      spEnum.ptr_ = (IAppLayoutItemEnum *)&rcDragVisual;
      v34.ptr_ = (IPlaceModeButtonAcc *)&this[-1]._rgButtons;
      Microsoft::WRL::Details::Make<CPlaceModeButtonAcc,CDragVisualAcc *,unsigned int &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,tagRECT *>(
        &spFragment,
        (CDragVisualAcc **)&v34,
        &iItem,
        &spszViewName,
        (tagRECT **)&spEnum);
      ptr = spFragment.ptr_;
      v10 = spFragment.ptr_ == 0LL ? 0x8007000E : 0;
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
      }
      if ( ptr )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IInvokeProvider,IPlaceModeButtonAcc>::Release(ptr);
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
                          (HMODULE)&LInf,
                          0x2829u,
                          spszViewName._pszStringData,
                          pszStringData);
            if ( ViewTitle >= 0 )
            {
              v21 = 0LL;
              spFragment.ptr_ = 0LL;
              v22 = (CPlaceModeButtonAcc *)operator new(0x60uLL, &std::nothrow);
              if ( !v22
                || (CPlaceModeButtonAcc::CPlaceModeButtonAcc(
                      v22,
                      (IDragVisualAcc *)((unsigned __int64)this & -(__int64)(this != (CDragVisualAcc *)32)),
                      v7,
                      &spszName,
                      &rcItem),
                    Microsoft::WRL::ComPtr<CPlaceModeButtonAcc>::Attach(&spFragment, v24),
                    v21 = spFragment.ptr_,
                    v25 = 1,
                    !spFragment.ptr_) )
              {
                v25 = 0;
              }
              ViewTitle = v25 == 0 ? 0x8007000E : 0;
              if ( v25 )
              {
                Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>::ComPtr<IPlaceModeButtonAcc>(&v34, &spFragment, v23);
                ViewTitle = 0;
                v27 = *(CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket **)&this->_htAppNames._cItems;
                if ( v27 == this->_htAppNames._rgBuckets
                  && (ViewTitle = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                    (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_spszDropEffect._cchStringDataCapacity,
                                    (unsigned __int64)&v27->_state + 1,
                                    v26),
                      ViewTitle < 0)
                  || (++*(_QWORD *)&this->_htAppNames._cItems,
                      (v28 = (Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)(this->_spszDropEffect._cchStringDataCapacity
                                                                           + 8
                                                                           * (*(_QWORD *)&this->_htAppNames._cItems - 1LL))) == 0LL)
                  || (v28->ptr_ = 0LL, v28 == &v34) )
                {
                  v29 = v34.ptr_;
                }
                else
                {
                  v29 = 0LL;
                  v28->ptr_ = v34.ptr_;
                  v34.ptr_ = 0LL;
                }
                if ( v29 )
                {
                  v30 = v29->__vftable;
                  v34.ptr_ = 0LL;
                  v30->Release(v29);
                }
                ++v7;
              }
              if ( v21 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IInvokeProvider,IPlaceModeButtonAcc>::Release(v21);
              pszStringData = spszDragVisualViewName._pszStringData;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszViewName);
          v31 = ViewTitle < 0;
          v19 = iItem;
        }
        while ( !v31 );
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
    }
  }
  LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::IRawElementProviderFragmentRoot::IUnknown::__vftable) = 2;
  UiaRaiseStructureChangedEvent((CDragVisualAcc *)((char *)this - 32), StructureChangeType_ChildrenBulkAdded, 0LL, 0);
  UiaRaiseAutomationEvent((CDragVisualAcc *)((char *)this - 32), 20002);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDragVisualViewName);
}
