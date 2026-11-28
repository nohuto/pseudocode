/*
 * XREFs of ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x1803A4344
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1803BC1C0 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180319CD4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18039D8A0 (--$As@UIPickerView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPickerV.c)
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x18039E7F4 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x18039E8FC (BindCtx_CreateWithObjectParam_1.c)
 *     ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x1803A3A60 (-_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z.c)
 *     ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x1803BD728 (-AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1803BD940 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall CPickerController::_PerformPostPickerTasks(CPickerController *this, PICKER_RESULTS *pResults, bool a3)
{
  __int64 v5; // r12
  unsigned int i; // r14d
  IWaitHandle *ptr; // rbx
  IBindCtx *v8; // rcx
  IWaitHandle *v9; // rdi
  CWaitForApplications::WaitInfo *parray; // rcx
  _ITEMIDLIST_ABSOLUTE *obj; // rcx
  IParentAndItem *v12; // rcx
  unsigned __int64 celem; // r14
  Microsoft::WRL::ComPtr<IShellView> *parrayT; // rdi
  unsigned __int64 celemCapacity; // rax
  Microsoft::WRL::ComPtr<IShellView> *v16; // rsi
  unsigned __int64 v17; // r13
  IPickerView *v18; // rbx
  IWaitHandle *v19; // r8
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v20; // rbx
  int v21; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v22; // rcx
  void *v23; // rbx
  CWaitForApplications::WaitInfo *v24; // rdi
  CWaitForApplications::WaitInfo *v25; // rsi
  Microsoft::WRL::ComPtr<IWaitHandle> spWaitHandle; // [rsp+38h] [rbp-79h] BYREF
  CCoTaskMemPtr<_ITEMID_CHILD> spidlChild; // [rsp+40h] [rbp-71h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidlParent; // [rsp+48h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IParentAndItem> spParentAndItem; // [rsp+50h] [rbp-61h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView> > > sarrayViewsToRelease; // [rsp+58h] [rbp-59h] BYREF
  CAutoHandle<void *> shEnableStreamedFileTaskCompletion; // [rsp+78h] [rbp-39h]
  CWaitForApplications waitForApps; // [rsp+80h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IShellView> *v33; // [rsp+C0h] [rbp+Fh]
  __int64 v34; // [rsp+C8h] [rbp+17h]
  Microsoft::WRL::ComPtr<IWaitHandle> spAppWaitHandle; // [rsp+118h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IPickerView> spPickerView; // [rsp+120h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationView> spHostedApplicationView; // [rsp+130h] [rbp+7Fh] BYREF

  v34 = -2LL;
  v5 = 0LL;
  memset(&waitForApps._sarrayWaitInfos._celem, 0, 56);
  v33 = 0LL;
  for ( i = 0; i < pResults->cCallbacks; ++i )
  {
    spAppWaitHandle.ptr_ = 0LL;
    sarrayViewsToRelease._parray = 0LL;
    spParentAndItem.ptr_ = 0LL;
    spidlParent._obj = 0LL;
    spidlChild._obj = 0LL;
    spPickerView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppWaitHandle);
    if ( (int)_GetItemAt(pResults->pResults, i, (IShellItem **)&spAppWaitHandle) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sarrayViewsToRelease);
      if ( spAppWaitHandle.ptr_->QueryInterface(
             spAppWaitHandle.ptr_,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             (void **)&sarrayViewsToRelease) >= 0
        && ((int (__fastcall *)(Microsoft::WRL::ComPtr<IShellView> *, Microsoft::WRL::ComPtr<IParentAndItem> *, _QWORD, CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> *))sarrayViewsToRelease._parray->ptr_[4].__vftable)(
             sarrayViewsToRelease._parray,
             &spParentAndItem,
             0LL,
             &spidlParent) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPickerView);
        if ( this->v_GetCorrespondingShellView(
               this,
               (IShellItem *)spAppWaitHandle.ptr_,
               (const _ITEMIDLIST_ABSOLUTE *)spParentAndItem.ptr_,
               0LL,
               (IShellView **)&spPickerView) >= 0 )
        {
          ptr = 0LL;
          spWaitHandle.ptr_ = 0LL;
          waitForApps._sarrayWaitInfos._parray = 0LL;
          spHostedApplicationView.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedApplicationView);
          if ( spPickerView.ptr_->QueryInterface(
                 spPickerView.ptr_,
                 &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                 (void **)&spHostedApplicationView) >= 0
            && spHostedApplicationView.ptr_->GetCachedCallbackForItem(
                 spHostedApplicationView.ptr_,
                 (const _ITEMID_CHILD *)spidlParent._obj,
                 (void **)&waitForApps,
                 &pResults->ppCallbacks[i]) >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWaitHandle);
            BindCtx_CreateWithObjectParam_1(v8, pResults->ppCallbacks[i], (IBindCtx **)&spWaitHandle);
            ptr = spWaitHandle.ptr_;
          }
          v9 = spAppWaitHandle.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spidlChild);
          if ( ((int (__fastcall *)(IWaitHandle *, IWaitHandle *, _GUID *, GUID *, CCoTaskMemPtr<_ITEMID_CHILD> *))v9->GetHandle)(
                 v9,
                 ptr,
                 &BHID_SFObject,
                 &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                 &spidlChild) >= 0 )
            CWaitForApplications::AddWaitHandle(
              (CWaitForApplications *)&waitForApps._sarrayWaitInfos._celem,
              spPickerView.ptr_,
              (IWaitHandle *)spidlChild._obj);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedApplicationView);
          parray = waitForApps._sarrayWaitInfos._parray;
          waitForApps._sarrayWaitInfos._parray = 0LL;
          if ( (unsigned __int64)&parray[-1].hEventWeak + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(parray);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWaitHandle);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPickerView);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spidlChild);
    obj = spidlParent._obj;
    spidlParent._obj = 0LL;
    CoTaskMemFree(obj);
    v12 = spParentAndItem.ptr_;
    spParentAndItem.ptr_ = 0LL;
    CoTaskMemFree(v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sarrayViewsToRelease);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppWaitHandle);
  }
  celem = 0LL;
  memset(&sarrayViewsToRelease._celem, 0, 24);
  parrayT = 0LL;
  celemCapacity = 0LL;
  v16 = 0LL;
  shEnableStreamedFileTaskCompletion._obj = 0LL;
  v17 = 0LL;
  if ( this->_sarrayCachedViews._celem )
  {
    do
    {
      spPickerView.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
                  &this->_sarrayCachedViews._parray[v5].spsv,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPickerView> >)&spPickerView) >= 0 )
      {
        spAppWaitHandle.ptr_ = 0LL;
        v18 = spPickerView.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppWaitHandle);
        if ( v18->OnClosing(v18, this->_fCancelled, &spAppWaitHandle.ptr_) >= 0 && (v19 = spAppWaitHandle.ptr_) != 0LL )
        {
          CWaitForApplications::AddWaitHandle(
            (CWaitForApplications *)&waitForApps._sarrayWaitInfos._celem,
            this->_sarrayCachedViews._parray[v5].spsv.ptr_,
            spAppWaitHandle.ptr_);
        }
        else
        {
          v20 = this->_sarrayCachedViews._parray;
          if ( parrayT != v16
            || (v21 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&sarrayViewsToRelease._celem,
                        (unsigned __int64)&parrayT->ptr_ + 1,
                        (unsigned __int64)v19),
                v16 = (Microsoft::WRL::ComPtr<IShellView> *)shEnableStreamedFileTaskCompletion._obj,
                parrayT = sarrayViewsToRelease._parrayT,
                celem = sarrayViewsToRelease._celem,
                v21 >= 0) )
          {
            parrayT = (Microsoft::WRL::ComPtr<IShellView> *)((char *)parrayT + 1);
            sarrayViewsToRelease._parrayT = parrayT;
            v22 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)(celem + 8LL * ((_QWORD)parrayT - 1));
            if ( v22 )
            {
              v22->ptr_ = (IAppLayoutItem *)v20[v5].spsv.ptr_;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v22);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppWaitHandle);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPickerView);
      ++v17;
      ++v5;
    }
    while ( v17 < this->_sarrayCachedViews._celem );
    celemCapacity = sarrayViewsToRelease._celemCapacity;
  }
  waitForApps._sarrayViewsToRelease._celem = celem;
  waitForApps._sarrayViewsToRelease._celemCapacity = celemCapacity;
  waitForApps._sarrayViewsToRelease._parrayT = parrayT;
  v33 = v16;
  memset(&sarrayViewsToRelease._celem, 0, 24);
  shEnableStreamedFileTaskCompletion._obj = 0LL;
  if ( waitForApps._sarrayWaitInfos._parrayT || parrayT )
    CWaitForApplications::_PerformWait((CWaitForApplications *)&waitForApps._sarrayWaitInfos._celem);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *)&sarrayViewsToRelease._celem);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *)&waitForApps._sarrayViewsToRelease._celem);
  v23 = (void *)waitForApps._sarrayWaitInfos._celem;
  if ( waitForApps._sarrayWaitInfos._celem )
  {
    v24 = waitForApps._sarrayWaitInfos._parrayT;
    if ( waitForApps._sarrayWaitInfos._parrayT )
    {
      v25 = (CWaitForApplications::WaitInfo *)waitForApps._sarrayWaitInfos._celem;
      do
      {
        CWaitForApplications::WaitInfo::`scalar deleting destructor'(v25++);
        v24 = (CWaitForApplications::WaitInfo *)((char *)v24 - 1);
      }
      while ( v24 );
    }
    CoTaskMemFree(v23);
  }
}
