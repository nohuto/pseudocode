/*
 * XREFs of ??1CSwitchItemGrid@@UEAA@XZ @ 0x1800D1A80
 * Callers:
 *     ??_ECSwitchItemGrid@@UEAAPEAXI@Z @ 0x1800D1A50 (--_ECSwitchItemGrid@@UEAAPEAXI@Z.c)
 * Callees:
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister_0 @ 0x1800BADE8 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800BADE8.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Unregister @ 0x1800BB00C (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArrayChanged__an.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBFD8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7830 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7E1C (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ?RemoveAll@?$CTSimpleArray@VGridRow@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VGridRow@@@@V?$CSimpleArrayStandardCompareHelper@VGridRow@@@@V?$CSimpleArrayStandardMergeHelper@VGridRow@@@@@@QEAAXXZ @ 0x1800DAB50 (-RemoveAll@-$CTSimpleArray@VGridRow@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VGridRow@@@@V-$CSimpleArray.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4D34 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5FA8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::_ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_ @ 0x1800F87E8 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_1800F87E8.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x1800F87F0 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_1800F87F0.c)
 */

void __fastcall CSwitchItemGrid::~CSwitchItemGrid(CSwitchItemGrid *this)
{
  WeakReference::CWeakReference<CSwitchItemGrid> *ptr; // rax

  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&this->_spDesktops);
  EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister_0((__int64)&this->_switchItemBeginEndListener);
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease();
  EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Unregister((__int64)&this->_switchItemListener);
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::_ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_();
  ptr = this->_weakRef._spWeakRef.ptr_;
  if ( ptr )
    ptr->_pRef = 0LL;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease(&this->_weakRef._spWeakRef);
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&this->_spSwitchItemController);
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease(&this->_spSwitchElementFactory);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&this->_spThumbnailFactory);
  CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow>>::RemoveAll(&this->_gridLayout.m_rows);
  this->refcount_ = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this);
}
