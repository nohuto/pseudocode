/*
 * XREFs of ?AddClient@CMouseGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x1802ED450
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

HRESULT __fastcall CMouseGestureProvider::AddClient(
        CMouseGestureProvider *this,
        IGestureClient *pClient,
        unsigned __int64 a3)
{
  CCoSimpleArray<IGestureClient *,4294967294,CSimpleArrayStandardCompareHelper<IGestureClient *> > *p_rgClients; // rbx
  unsigned __int64 celem; // rdx
  HRESULT result; // eax
  IGestureClient **v7; // r8

  p_rgClients = &this->_rgClients;
  celem = this->_rgClients._celem;
  result = 0;
  if ( celem != this->_rgClients._celemCapacity
    || (result = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgClients,
                   celem + 1,
                   a3),
        result >= 0) )
  {
    v7 = &p_rgClients->_parray[p_rgClients->_celem++];
    if ( v7 )
      *v7 = pClient;
  }
  return result;
}
