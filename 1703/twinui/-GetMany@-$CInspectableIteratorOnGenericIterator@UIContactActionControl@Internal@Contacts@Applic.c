/*
 * XREFs of ?GetMany@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x180235260
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::GetMany(
        CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1> *this,
        unsigned int cCapacity,
        IInspectable **ppValue,
        unsigned int *pcActual)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 v8; // r8
  int v9; // eax
  unsigned __int64 celem; // rbp
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **parray; // r15
  signed int v12; // edi
  __int64 i; // rbx
  IInspectable *v14; // rcx
  unsigned __int64 j; // rbx
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *v16; // rcx
  CSimplePointerArrayRelease<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> spMany; // [rsp+30h] [rbp-48h] BYREF

  v5 = cCapacity;
  memset_0(ppValue, 0, 8LL * cCapacity);
  *pcActual = 0;
  memset(&spMany, 0, sizeof(spMany));
  v9 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
         (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&spMany,
         (unsigned int)v5,
         v8);
  celem = spMany._celem;
  parray = spMany._parray;
  v12 = v9;
  if ( v9 >= 0 )
    celem = v5;
  spMany._celem = celem;
  if ( v9 >= 0 )
  {
    v12 = this->_spInner.ptr_->GetMany(this->_spInner.ptr_, v5, spMany._parray, pcActual);
    if ( v12 >= 0 )
    {
      v12 = (unsigned int)v5 < *pcActual ? 0x8007007A : 0;
      if ( *pcActual <= (unsigned int)v5 )
      {
        for ( i = 0LL; (unsigned int)i < *pcActual; i = (unsigned int)(i + 1) )
        {
          v14 = parray[i];
          ppValue[i] = v14;
          v14->AddRef(v14);
        }
      }
    }
  }
  for ( j = 0LL; j < celem; ++j )
  {
    v16 = parray[j];
    if ( v16 )
      v16->Release(v16);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&spMany);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&spMany);
  return (unsigned int)v12;
}
