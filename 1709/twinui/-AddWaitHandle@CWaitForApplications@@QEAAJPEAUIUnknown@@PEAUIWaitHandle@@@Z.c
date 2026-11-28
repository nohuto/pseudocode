/*
 * XREFs of ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x180388000
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18036E82C (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180384818 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWaitForApplications::AddWaitHandle(
        CWaitForApplications *this,
        IUnknown *pView,
        IWaitHandle *pWaitHandle)
{
  int v6; // ebx
  WindowArrangementViewDragData::DropTarget *v7; // r8
  void *v8; // r15
  unsigned __int64 celem; // rdx
  CWaitForApplications::WaitInfo *v10; // rdi
  CWaitForApplications::WaitInfo waitInfo; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IPickerView> spPickerView; // [rsp+80h] [rbp+40h] BYREF
  void *hEventWeak; // [rsp+88h] [rbp+48h] BYREF

  v6 = pWaitHandle->GetHandle(pWaitHandle, &hEventWeak);
  if ( v6 >= 0 )
  {
    waitInfo.spView.ptr_ = pView;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&waitInfo.spView);
    waitInfo.spWaitHandle.ptr_ = pWaitHandle;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&waitInfo.spWaitHandle);
    v8 = hEventWeak;
    waitInfo.hEventWeak = hEventWeak;
    v6 = 0;
    celem = this->_sarrayWaitInfos._celem;
    if ( celem != this->_sarrayWaitInfos._celemCapacity
      || (v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)this,
                 celem + 1,
                 v7),
          v6 >= 0) )
    {
      v10 = &this->_sarrayWaitInfos._parray[this->_sarrayWaitInfos._celem++];
      if ( v10 )
      {
        v10->spView.ptr_ = pView;
        Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v10->spView);
        v10->spWaitHandle.ptr_ = pWaitHandle;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v10->spWaitHandle);
        v10->hEventWeak = v8;
      }
    }
    if ( v6 >= 0 )
    {
      spPickerView.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPickerView);
      if ( pView->QueryInterface(pView, &GUID_e18da45b_af45_4c47_9532_45a63e2fd220, (void **)&spPickerView) >= 0 )
        spPickerView.ptr_->RestoreTaskCompletionCategory(spPickerView.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPickerView);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&waitInfo.spWaitHandle);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&waitInfo.spView);
  }
  return (unsigned int)v6;
}
