/*
 * XREFs of ?Release@?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@UEAAKXZ @ 0x1805C6390
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1805C63D4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@UChainLink@CItemLayoutChainDisplacemen.c)
 */

__int64 __fastcall CRefCountedObject<CCompoundDisplacementHandler::DisplacementEvaluation>::Release(
        volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 16);
  if ( !v2 && lpMem )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>>::RemoveAll(lpMem + 6);
    CZeroInitNew::operator delete((void *)lpMem);
  }
  return v2;
}
