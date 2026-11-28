/*
 * XREFs of ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x1803A912C
 * Callers:
 *     ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x1803A906C (-Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerResultWithMarshaledCallbacks::MarshalCallbacks(
        CPickerResultWithMarshaledCallbacks *this,
        const PICKER_RESULTS *results,
        unsigned __int64 a3)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *p_marshalCallbacks; // rdi
  int v5; // ebx
  unsigned __int64 v6; // r8
  __int64 i; // rsi
  IStreamedFileDataRequestedCallback *v8; // rdx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  unsigned __int64 celem; // rdx
  CMarshaledInterface *v11; // rdx
  MARSHAL_KIND arg3; // [rsp+60h] [rbp+30h] BYREF
  CMarshaledInterface marshalCallback; // [rsp+68h] [rbp+38h] BYREF
  IUnknown *arg2; // [rsp+70h] [rbp+40h] BYREF

  p_marshalCallbacks = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_marshalCallbacks;
  v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
         (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_marshalCallbacks,
         results->cCallbacks,
         a3);
  for ( i = 0LL; v5 >= 0; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= results->cCallbacks )
      break;
    marshalCallback._spMarshal.ptr_ = 0LL;
    v8 = results->ppCallbacks[i];
    if ( v8 )
    {
      arg3 = MK_WEAK;
      arg2 = v8;
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&marshalCallback);
      ptr = marshalCallback._spMarshal.ptr_;
      if ( marshalCallback._spMarshal.ptr_ )
      {
        marshalCallback._spMarshal.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &marshalCallback._spMarshal.ptr_,
             &GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922,
             &arg2,
             &arg3);
    }
    if ( v5 >= 0 )
    {
      v5 = 0;
      celem = p_marshalCallbacks->_celem;
      if ( celem != p_marshalCallbacks->_celemCapacity
        || (v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   p_marshalCallbacks,
                   celem + 1,
                   v6),
            v5 >= 0) )
      {
        v11 = (CMarshaledInterface *)&p_marshalCallbacks->_parray[p_marshalCallbacks->_celem++];
        if ( v11 )
        {
          v11->_spMarshal.ptr_ = 0LL;
          if ( v11 != &marshalCallback )
          {
            v11->_spMarshal.ptr_ = marshalCallback._spMarshal.ptr_;
            marshalCallback._spMarshal.ptr_ = 0LL;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&marshalCallback);
  }
  return (unsigned int)v5;
}
