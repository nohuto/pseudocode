/*
 * XREFs of ?ItemRemoved@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x180312A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x180427854 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall ItemAnimationCoordinatorBase::ItemRemoved(
        ItemAnimationCoordinatorBase *this,
        __int64 type,
        IUnknown *pItemHandler,
        bool *doDefaultAction)
{
  HRESULT v8; // eax
  HRESULT v9; // ebx
  unsigned __int64 v10; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v12; // rdx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v13; // rdx
  _BOOL8 v14; // r8
  HRESULT v15; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v16; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v17; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> element; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> parent; // [rsp+68h] [rbp+38h] BYREF

  *doDefaultAction = 1;
  if ( !this->m_gatheringElements || !this->ShouldAnimateRemoveForType(this, (AnimationCoordinatorItemType)type) )
    return 0LL;
  element.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&element);
  v8 = pItemHandler->QueryInterface(pItemHandler, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861, (void **)&element);
  v9 = v8;
  if ( v8 >= 0 )
  {
    element.ptr_->GetParent(element.ptr_, &parent);
    if ( parent.ptr_ )
    {
      v16.ptr_ = (IAppLayoutItem *)element.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
      parent.ptr_->GetThumbnailForChildren(parent.ptr_, (Microsoft::WRL::ComPtr<IDCompThumbnail> *)&v17);
      celem = this->m_removedElements._celem;
      v9 = 0;
      if ( celem != this->m_removedElements._celemCapacity
        || (v9 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                   (CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID> > *)&this->m_removedElements,
                   celem + 1,
                   v10),
            v9 >= 0) )
      {
        v12 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_removedElements._parray[this->m_removedElements._celem++];
        if ( v12 )
        {
          v12->ptr_ = 0LL;
          if ( v12 != &v16 )
          {
            v12->ptr_ = v16.ptr_;
            v16.ptr_ = 0LL;
          }
          v13 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v12[1];
          v13->ptr_ = 0LL;
          if ( v13 != &v17 )
          {
            v13->ptr_ = v17.ptr_;
            v17.ptr_ = 0LL;
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v16);
      if ( v9 >= 0 )
      {
        LOBYTE(v14) = 1;
        v15 = parent.ptr_->RemoveChild(parent.ptr_, element.ptr_, v14);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x26u,
            "shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
            v15);
        *doDefaultAction = 0;
        v9 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x24u,
          "shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
          v9);
      }
    }
    else
    {
      v9 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x23u,
        "shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
        -2147023728);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&parent);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x20u,
      "shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&element);
  return (unsigned int)v9;
}
