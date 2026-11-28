/*
 * XREFs of ??0?$MoveOnCopy@V?$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPlaceholderQosResult@@@@@@@Internal@Windows@@QEAA@AEBV012@@Z @ 0x18046077C
 * Callers:
 *     _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::_lambda_7bf29596f9645d0911dd60e2d8c4e05c_ @ 0x180460558 (_lambda_7bf29596f9645d0911dd60e2d8c4e05c_--_lambda_7bf29596f9645d0911dd60e2d8c4e05c_.c)
 *     _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::_lambda_7bf29596f9645d0911dd60e2d8c4e05c__0 @ 0x180460610 (_lambda_7bf29596f9645d0911dd60e2d8c4e05c_--_lambda_7bf29596f9645d0911dd60e2d8c4e05c__0.c)
 * Callees:
 *     ??0?$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPlaceholderQosResult@@@@@@QEAA@$$QEAV0@@Z @ 0x1804606BC (--0-$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@UPlac.c)
 */

__int64 __fastcall Windows::Internal::MoveOnCopy<CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>>::MoveOnCopy<CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>::CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>(
    (_QWORD *)a1,
    (__int64 *)a2);
  *(_BYTE *)(a1 + 32) = 0;
  result = a1;
  *(_BYTE *)(a2 + 32) = 1;
  return result;
}
