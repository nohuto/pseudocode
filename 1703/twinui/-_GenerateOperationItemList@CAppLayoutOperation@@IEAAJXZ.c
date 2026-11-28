/*
 * XREFs of ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x1804E2B50
 * Callers:
 *     ?GetCount@CAppLayoutOperation@@UEAAJPEAI@Z @ 0x1804E1610 (-GetCount@CAppLayoutOperation@@UEAAJPEAI@Z.c)
 *     ?GetOperationItem@CAppLayoutOperation@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutOperationItem@@@Z @ 0x1804E1890 (-GetOperationItem@CAppLayoutOperation@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutOperatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180319CD4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ??$FindEx@VCAppLayoutOperationItemFinderByView@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutOperationItemFinderByView@@AEBV?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804E1424 (--$FindEx@VCAppLayoutOperationItemFinderByView@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLayoutOpera.c)
 *     ?_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E1B44 (-_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANI.c)
 *     ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z @ 0x1804E1D1C (-_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_GenerateOperationItemList(CAppLayoutOperation *this)
{
  CCoSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *p_rgOpItems; // r12
  IAppLayout *ptr; // rbx
  int v4; // edi
  IAppLayoutBuilder *v5; // rbx
  int v6; // eax
  IAppLayoutBuilder *v7; // rbx
  ICallingProcessInfo *v8; // r8
  int v9; // ebx
  unsigned __int64 celem; // r15
  unsigned __int64 i; // r14
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *parray; // rax
  IAppLayoutAnimationData *v13; // rbx
  ICallingProcessInfo *v14; // r8
  int v15; // ebx
  IAppLayoutAnimationData *v16; // rcx
  APP_LAYOUT_ANIMATION_TYPE v17; // eax
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnumNew; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v21; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 iOpItem; // [rsp+48h] [rbp-21h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+50h] [rbp-19h] BYREF

  p_rgOpItems = &this->_rgOpItems;
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *)&this->_rgOpItems);
  ptr = this->_spAppLayoutOld.ptr_;
  if ( ptr && this->_spAppLayoutNew.ptr_ )
  {
    spEnumNew.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnumNew);
    v4 = ptr->GetItemEnum(ptr, &spEnumNew.ptr_);
    while ( v4 >= 0 )
    {
      if ( spEnumNew.ptr_->GetNextItem(spEnumNew.ptr_, ALIT_APP, &aleItem) < 0 )
        break;
      spView.ptr_ = 0LL;
      v5 = this->_spAppLayoutNew.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
      v6 = v5->FindViewItem(v5, aleItem.pView, (IAppLayoutItem **)&spView, 0LL);
      if ( ((v6 + 0x80000000) & 0x80000000) == 0 && v6 != -2147319765 )
        v4 = v6;
      if ( v4 >= 0 )
        v4 = CAppLayoutOperation::_AddOperationItem(
               this,
               (IAppLayoutItem *)aleItem.pView,
               aleItem.pLayoutItem,
               (IAppLayoutItem *)spView.ptr_);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnumNew);
    if ( v4 >= 0 )
    {
      spEnumNew.ptr_ = 0LL;
      v7 = this->_spAppLayoutNew.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnumNew);
      v4 = v7->GetItemEnum(v7, &spEnumNew.ptr_);
      while ( v4 >= 0 )
      {
        if ( spEnumNew.ptr_->GetNextItem(spEnumNew.ptr_, ALIT_APP, &aleItem) < 0 )
          break;
        v21.ptr_ = 0LL;
        spView.ptr_ = aleItem.pView;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spView);
        v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::FindEx<CAppLayoutOperationItemFinderByView>(
               p_rgOpItems,
               (const CAppLayoutOperationItemFinderByView *)&spView,
               v8,
               &iOpItem);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        if ( ((v9 + 0x80000000) & 0x80000000) == 0 && v9 != -2147319765 )
          v4 = v9;
        if ( v4 < 0 )
          break;
        if ( v9 == -2147319765 )
          v4 = CAppLayoutOperation::_AddOperationItem(this, (IAppLayoutItem *)aleItem.pView, 0LL, aleItem.pLayoutItem);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnumNew);
      if ( v4 >= 0 )
      {
        celem = this->_rgAnimationData._celem;
        for ( i = 0LL; i < celem; ++i )
        {
          if ( v4 < 0 )
            break;
          parray = this->_rgAnimationData._parray;
          spView.ptr_ = 0LL;
          v13 = parray[i].ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
          v4 = v13->GetView(v13, &spView.ptr_);
          if ( v4 >= 0 )
          {
            v21.ptr_ = 0LL;
            spEnumNew.ptr_ = (IAppLayoutItemEnum *)spView.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spEnumNew);
            v15 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::FindEx<CAppLayoutOperationItemFinderByView>(
                    p_rgOpItems,
                    (const CAppLayoutOperationItemFinderByView *)&spEnumNew,
                    v14,
                    &iOpItem);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spEnumNew);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147319765 )
              v4 = v15;
            if ( v4 >= 0 && v15 == -2147319765 )
            {
              v16 = this->_rgAnimationData._parray[i].ptr_;
              v17 = v16->GetAnimationType(v16);
              v4 = CAppLayoutOperation::_AddAnimationOnlyOperationItem(this, spView.ptr_, (unsigned int)v17);
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147319767;
  }
  return (unsigned int)v4;
}
