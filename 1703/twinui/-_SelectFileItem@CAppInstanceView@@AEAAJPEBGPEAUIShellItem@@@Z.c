/*
 * XREFs of ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x180388440
 * Callers:
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x180388058 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B5C40 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x18031B85C (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x180376D50 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 *     ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x180380BA0 (-GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows.c)
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x180387A30 (-_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::_SelectFileItem(
        CAppInstanceView *this,
        const wchar_t *pszItemId,
        IAppLayoutItem *pItem)
{
  signed int Service; // edi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v7; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v8; // rsi
  VirtualDesktopWindowMoveManager::PendingMove *v9; // r8
  unsigned __int64 celem; // rdx
  CAppInstanceView::PickerItemSelected *v11; // rcx
  Microsoft::WRL::ComPtr<IAppLayout> *p_item; // rbx
  Microsoft::WRL::ComPtr<IFilePickerInternal> filePicker; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IPickerInternal> spPickerInternal; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> *type; // [rsp+88h] [rbp+48h] BYREF

  v16 = -2LL;
  Service = 0;
  if ( !CAppInstanceView::_IsFileItemSelected(this, pszItemId, 0LL) )
  {
    if ( (Service = CAppInstanceView::GetSelectionMode(
                      (CAppInstanceView *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewPriv,Microsoft::WRL::Details::InterfaceList<IFileDialogResultHandler,Microsoft::WRL::Details::Nil> >,1,0>,
                      (Windows::Storage::Pickers::Provider::FileSelectionMode *)&type),
          Service >= 0)
      && (_DWORD)type == 1
      || !(_DWORD)type && !this->_itemIdsSelected._celem )
    {
      v7 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)operator new(0x20uLL, &std::nothrow);
      v8 = v7;
      type = v7;
      if ( v7 )
      {
        v7->ptr_ = 0LL;
        v7[1].ptr_ = 0LL;
        v7[2].ptr_ = 0LL;
        v7[3].ptr_ = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      Service = v8 == 0LL ? 0x8007000E : 0;
      if ( v8 )
      {
        Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(v8 + 3, pItem);
        Service = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v8,
                    pszItemId,
                    0xFFFFFFFFFFFFFFFFuLL);
        if ( Service >= 0 )
        {
          Service = 0;
          celem = this->_itemIdsSelected._celem;
          if ( celem != this->_itemIdsSelected._celemCapacity
            || (Service = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                            (CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove> > *)&this->_itemIdsSelected,
                            celem + 1,
                            v9),
                Service >= 0) )
          {
            v11 = &this->_itemIdsSelected._parray[this->_itemIdsSelected._celem++];
            if ( v11 )
            {
              v11->itemId._pszStringData = 0LL;
              v11->itemId._cchStringData = 0LL;
              v11->itemId._cchStringDataCapacity = 0LL;
              p_item = (Microsoft::WRL::ComPtr<IAppLayout> *)&v11->item;
              v11->item.ptr_ = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v11->itemId,
                (const wchar_t *)v8->ptr_,
                0xFFFFFFFFFFFFFFFFuLL);
              Microsoft::WRL::ComPtr<IAppLayout>::operator=(p_item, (const Microsoft::WRL::ComPtr<IAppLayout> *)&v8[3]);
            }
          }
          if ( Service >= 0 )
          {
            v8 = 0LL;
            spPickerInternal.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPickerInternal);
            Service = IUnknown_QueryService(
                        this->_spunkSite.ptr_,
                        &IID_IPickerInternal,
                        &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                        (void **)&spPickerInternal.ptr_);
            if ( Service >= 0 )
            {
              Service = spPickerInternal.ptr_->get_PickerType(spPickerInternal.ptr_, (PICKER_TYPE *)&type);
              if ( (_DWORD)type == 1 )
              {
                filePicker.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&filePicker);
                Service = IUnknown_QueryService(
                            this->_spunkSite.ptr_,
                            &IID_IFilePickerInternal,
                            &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                            (void **)&filePicker.ptr_);
                if ( Service >= 0 )
                  Service = filePicker.ptr_->SetSaveResult(filePicker.ptr_, (IShellItem *)pItem);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&filePicker);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPickerInternal);
          }
        }
        if ( v8 )
          CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
            (CAppInstanceView::PickerItemSelected *)v8,
            1);
      }
    }
  }
  return (unsigned int)Service;
}
