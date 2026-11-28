/*
 * XREFs of ?Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803A8524
 * Callers:
 *     ?GetResults@?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@Z @ 0x1803A8E20 (-GetResults@-$AsyncOperationStub@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@Pick.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180319CD4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ??$Make@VCUpdateFilesResultArray@@PEAUIObjectArray@@PEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUpdateFilesResultArray@@@12@$$QEAPEAUIObjectArray@@$$QEAPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1803A55E0 (--$Make@VCUpdateFilesResultArray@@PEAUIObjectArray@@PEAV-$CCoSimpleArray@V-$ComPtr@UIStreamedFil.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1803A90F8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1803AA50C (-UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UIS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CUpdateFilesAsyncVectorViewResult::Get(
        CUpdateFilesAsyncVectorViewResult *this,
        Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> **ppResult)
{
  CMarshaledInterface *p_marshalResults; // rsi
  signed int v5; // ebx
  CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> > > **v6; // rax
  CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> > > *v7; // rcx
  CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> > > arrayCallbacks; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spResults; // [rsp+80h] [rbp+30h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> > > *arg2; // [rsp+88h] [rbp+38h] BYREF
  IObjectArray *arg1; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<CUpdateFilesResultArray> result; // [rsp+98h] [rbp+48h] BYREF

  *ppResult = 0LL;
  if ( this->_spResultsArray.ptr_ )
    return (unsigned int)this->_spResultsArray.ptr_->QueryInterface(
                           &this->_spResultsArray.ptr_->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,
                           &GUID_8d278995_3c91_5a98_a90d_83ba78bbdf05,
                           (void **)ppResult);
  spResults.ptr_ = 0LL;
  p_marshalResults = &this->_marshalResults;
  if ( this->_marshalResults._spMarshal.ptr_ )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spResults);
    v5 = CMarshaledInterface::_Unmarshal(
           p_marshalResults,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           (void **)&spResults.ptr_,
           0);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    memset(&arrayCallbacks, 0, sizeof(arrayCallbacks));
    v5 = CPickerResultWithMarshaledCallbacks::UnmarshalCallbacks(this, &arrayCallbacks);
    if ( v5 >= 0 )
    {
      arg2 = &arrayCallbacks;
      arg1 = spResults.ptr_;
      v6 = (CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> > > **)Microsoft::WRL::Details::Make<CUpdateFilesResultArray,IObjectArray *,CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>>> *>(&result, &arg1, &arg2);
      v7 = 0LL;
      if ( &arg2 != v6 )
      {
        v7 = *v6;
        *v6 = 0LL;
      }
      arg2 = (CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> > > *)this->_spResultsArray.ptr_;
      this->_spResultsArray.ptr_ = (CUpdateFilesResultArray *)v7;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&arg2);
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&result);
      v5 = this->_spResultsArray.ptr_ == 0LL ? 0x8007000E : 0;
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)p_marshalResults);
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *)&arrayCallbacks);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spResults);
  if ( v5 >= 0 )
    return (unsigned int)this->_spResultsArray.ptr_->QueryInterface(
                           &this->_spResultsArray.ptr_->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,
                           &GUID_8d278995_3c91_5a98_a90d_83ba78bbdf05,
                           (void **)ppResult);
  return (unsigned int)v5;
}
