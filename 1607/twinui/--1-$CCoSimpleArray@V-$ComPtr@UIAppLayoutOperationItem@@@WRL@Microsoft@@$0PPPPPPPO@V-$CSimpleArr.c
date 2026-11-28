/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180274A64
 * Callers:
 *     _CAppLayoutOperation::_CAppLayoutOperation_::_1_::dtor$7 @ 0x1801F9DD3 (_CAppLayoutOperation--_CAppLayoutOperation_--_1_--dtor$7.c)
 *     _CAppLayoutOperation::_CAppLayoutOperation_::_1_::dtor$8 @ 0x1801F9DE3 (_CAppLayoutOperation--_CAppLayoutOperation_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>(
        __int64 a1)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::RemoveAll(a1);
}
