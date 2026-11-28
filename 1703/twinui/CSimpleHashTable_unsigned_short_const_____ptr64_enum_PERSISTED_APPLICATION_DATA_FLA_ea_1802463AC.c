/*
 * XREFs of CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_566a5675442251a4593ca1b5ae59a662___ @ 0x1802463AC
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationDataCollection@DataPersistence@@QEAAJPEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x180246E5C (-RuntimeClassInitialize@CApplicationDataCollection@DataPersistence@@QEAAJPEAV-$CStringHashTable@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180246234 (--$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICA.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_566a5675442251a4593ca1b5ae59a662___(
        const DataPersistence::CApplicationDataCollection::RuntimeClassInitialize::__l2::<lambda_566a5675442251a4593ca1b5ae59a662> *plambda,
        wchar_t **key,
        PERSISTED_APPLICATION_DATA_FLAGS *value)
{
  PERSISTED_APPLICATION_DATA_FLAGS v3; // eax
  unsigned __int64 v5; // r8
  DataPersistence::CApplicationDataCollection *this; // rbx
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IUnknown> *v8; // rcx
  PERSISTED_APPLICATION_DATA_FLAGS arg2; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> v11; // [rsp+40h] [rbp+18h] BYREF
  wchar_t *arg1; // [rsp+48h] [rbp+20h] BYREF

  v3 = *value;
  v11.ptr_ = 0LL;
  arg2 = v3;
  arg1 = *key;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationData,IUnknown,unsigned short const * &,enum PERSISTED_APPLICATION_DATA_FLAGS &>(
              &v11.ptr_,
              (const wchar_t **)&arg1,
              &arg2) >= 0 )
  {
    this = plambda->__this;
    celem = this->_rgspApplicationData._celem;
    if ( celem != this->_rgspApplicationData._celemCapacity
      || CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
           (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgspApplicationData,
           celem + 1,
           v5) >= 0 )
    {
      v8 = &this->_rgspApplicationData._parray[this->_rgspApplicationData._celem++];
      if ( &this->_rgspApplicationData._parray[this->_rgspApplicationData._celem] != (Microsoft::WRL::ComPtr<IUnknown> *)8 )
      {
        v8->ptr_ = v11.ptr_;
        Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(v8);
      }
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  return 1LL;
}
