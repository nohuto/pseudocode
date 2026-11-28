/*
 * XREFs of ??$_InsertAt@AEBV?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@_K@Z @ 0x18022AD78
 * Callers:
 *     ?WindowChanged@CAppLayoutThumbnail@@UEAAJPEAUIImmersiveApplication@@AEBUtagSIZE@@@Z @ 0x18022DF80 (-WindowChanged@CAppLayoutThumbnail@@UEAAJPEAUIImmersiveApplication@@AEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::_InsertAt<Microsoft::WRL::ComPtr<IDCompThumbnail> const &>(
        CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail> > > *this,
        const Microsoft::WRL::ComPtr<IDCompThumbnail> *t,
        unsigned __int64 iElem)
{
  unsigned __int64 celem; // rax
  int v4; // edi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r8
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v10; // rcx

  celem = this->_celem;
  v4 = 0;
  if ( iElem >= celem )
    celem = iElem;
  v8 = celem + 1;
  if ( celem + 1 <= this->_celemCapacity
    || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)this,
               celem + 1,
               iElem),
        v4 >= 0) )
  {
    v9 = this->_celem;
    if ( iElem < v9 )
      memmove(&this->_parray[iElem + 1], &this->_parray[iElem], 8 * (v9 - iElem));
    this->_celem = v8;
    if ( v4 >= 0 )
    {
      v10 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_parray[iElem];
      if ( v10 )
      {
        v10->ptr_ = (IAppLayoutItem *)t->ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
      }
    }
  }
  return (unsigned int)v4;
}
