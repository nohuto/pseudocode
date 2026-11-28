/*
 * XREFs of ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x1802B4FA8
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802BDCF8 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CRearrangeBehavior::AddGestureProvider(
        CRearrangeBehavior *this,
        IAppLayoutOperationItem *pGestureProvider,
        unsigned __int64 a3)
{
  unsigned int v3; // ebx
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *p_rgGestureProviders; // rdi
  unsigned __int64 celem; // rcx
  __int64 v7; // rax
  int v8; // edx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v9; // r8

  v3 = 0;
  p_rgGestureProviders = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgGestureProviders;
  celem = this->_rgGestureProviders._celem;
  v7 = 0LL;
  if ( celem )
  {
    while ( p_rgGestureProviders->_parray[v7].ptr_ != pGestureProvider )
    {
      if ( ++v7 >= celem )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v8 = 0;
    if ( celem != p_rgGestureProviders->_celemCapacity
      || (v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 p_rgGestureProviders,
                 celem + 1,
                 a3),
          v8 >= 0) )
    {
      v9 = &p_rgGestureProviders->_parray[p_rgGestureProviders->_celem++];
      if ( v9 )
        v9->ptr_ = pGestureProvider;
    }
    return (unsigned int)v8;
  }
  return v3;
}
