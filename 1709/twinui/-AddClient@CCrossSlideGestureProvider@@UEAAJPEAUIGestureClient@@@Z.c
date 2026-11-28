/*
 * XREFs of ?AddClient@CCrossSlideGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x1802BE3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

HRESULT __fastcall CCrossSlideGestureProvider::AddClient(
        CCrossSlideGestureProvider *this,
        IGestureClient *pClient,
        unsigned __int64 a3)
{
  unsigned __int64 *p_celemCapacity; // rbx
  IGestureClient **pAttachedElement; // rdx
  HRESULT result; // eax
  _QWORD *v7; // r8

  p_celemCapacity = &this->_rgCancelledPointers._celemCapacity;
  pAttachedElement = (IGestureClient **)this->_pAttachedElement;
  result = 0;
  if ( pAttachedElement != this->_rgClients._parray
    || (result = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgCancelledPointers._celemCapacity,
                   (unsigned __int64)pAttachedElement + 1,
                   a3),
        result >= 0) )
  {
    v7 = (_QWORD *)(*p_celemCapacity + 8 * p_celemCapacity[1]++);
    if ( v7 )
      *v7 = pClient;
  }
  return result;
}
