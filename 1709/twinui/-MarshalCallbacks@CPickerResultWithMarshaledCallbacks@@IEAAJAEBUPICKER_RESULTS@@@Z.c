/*
 * XREFs of ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x1803735FC
 * Callers:
 *     ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x18037354C (-Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerResultWithMarshaledCallbacks::MarshalCallbacks(
        CPickerResultWithMarshaledCallbacks *this,
        const PICKER_RESULTS *results,
        Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *a3)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *p_marshalCallbacks; // rdi
  int v5; // ebx
  __int64 v6; // rsi
  CMarshaledInterface::CMarshalStream *ptr; // rdx
  IStreamedFileDataRequestedCallback *v8; // r8
  unsigned __int64 celem; // rax
  CMarshaledInterface *v10; // r8
  MARSHAL_KIND v12; // [rsp+60h] [rbp+30h] BYREF
  CMarshaledInterface marshalCallback; // [rsp+68h] [rbp+38h] BYREF
  IUnknown *v14; // [rsp+70h] [rbp+40h] BYREF

  p_marshalCallbacks = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_marshalCallbacks;
  v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
         (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_marshalCallbacks,
         results->cCallbacks,
         a3);
  v6 = 0LL;
  while ( v5 >= 0 )
  {
    if ( (unsigned int)v6 >= results->cCallbacks )
      return (unsigned int)v5;
    ptr = 0LL;
    marshalCallback._spMarshal.ptr_ = 0LL;
    v8 = results->ppCallbacks[v6];
    if ( v8 )
    {
      v12 = MK_WEAK;
      v14 = v8;
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &marshalCallback._spMarshal.ptr_,
             &GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922,
             &v14,
             &v12);
      ptr = marshalCallback._spMarshal.ptr_;
    }
    if ( v5 >= 0 )
    {
      v5 = 0;
      celem = p_marshalCallbacks->_celem;
      if ( celem == p_marshalCallbacks->_celemCapacity )
      {
        v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
               p_marshalCallbacks,
               celem + 1,
               (Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *)v8);
        if ( v5 < 0 )
          goto LABEL_12;
        ptr = marshalCallback._spMarshal.ptr_;
      }
      v10 = (CMarshaledInterface *)&p_marshalCallbacks->_parray[p_marshalCallbacks->_celem++];
      if ( v10 )
      {
        v10->_spMarshal.ptr_ = 0LL;
        if ( v10 == &marshalCallback )
        {
LABEL_12:
          ptr = marshalCallback._spMarshal.ptr_;
          goto LABEL_13;
        }
        v10->_spMarshal.ptr_ = marshalCallback._spMarshal.ptr_;
        ptr = 0LL;
      }
    }
LABEL_13:
    if ( ptr )
    {
      marshalCallback._spMarshal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v6 = (unsigned int)(v6 + 1);
  }
  return (unsigned int)v5;
}
