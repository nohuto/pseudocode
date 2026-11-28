/*
 * XREFs of ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18037B048
 * Callers:
 *     _lambda_bf9482539ed8fc3cc4915d292cc6b844_::operator() @ 0x18037B0F8 (_lambda_bf9482539ed8fc3cc4915d292cc6b844_--operator().c)
 *     __lambda_bf9482539ed8fc3cc4915d292cc6b844_::operator()_::_1_::dtor$3 @ 0x18037B3DA (__lambda_bf9482539ed8fc3cc4915d292cc6b844_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??1?$CTSimpleArray@V?$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180273C78 (--1-$CTSimpleArray@V-$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-$Com.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 136);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 104);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 56);
  CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((__int64)this + 24);
  CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::~CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>((__int64)this);
}
