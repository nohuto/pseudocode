/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180274A70
 * Callers:
 *     _CAppLayoutOperation::_CAppLayoutOperation_::_1_::dtor$6 @ 0x1801F9DC3 (_CAppLayoutOperation--_CAppLayoutOperation_--_1_--dtor$6.c)
 *     _CAppLayoutOperation::_CAppLayoutOperation_::_1_::dtor$9 @ 0x1801F9DEF (_CAppLayoutOperation--_CAppLayoutOperation_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>(
        __int64 a1)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>::RemoveAll(a1);
}
