/*
 * XREFs of ??0?$MoveOnCopy@V?$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@@@@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1804607B0
 * Callers:
 *     _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::_lambda_7bf29596f9645d0911dd60e2d8c4e05c_ @ 0x180460558 (_lambda_7bf29596f9645d0911dd60e2d8c4e05c_--_lambda_7bf29596f9645d0911dd60e2d8c4e05c_.c)
 *     _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::_lambda_7bf29596f9645d0911dd60e2d8c4e05c__0 @ 0x180460610 (_lambda_7bf29596f9645d0911dd60e2d8c4e05c_--_lambda_7bf29596f9645d0911dd60e2d8c4e05c__0.c)
 * Callees:
 *     ??0?$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@@@QEAA@$$QEAV0@@Z @ 0x18046071C (--0-$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@VCPropVariant.c)
 */

__int64 __fastcall Windows::Internal::MoveOnCopy<CCoSimpleArray<CPropVariant,4294967294,CSimpleArrayStandardCompareHelper<CPropVariant>>>::MoveOnCopy<CCoSimpleArray<CPropVariant,4294967294,CSimpleArrayStandardCompareHelper<CPropVariant>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  CCoSimpleArray<CPropVariant,4294967294,CSimpleArrayStandardCompareHelper<CPropVariant>>::CCoSimpleArray<CPropVariant,4294967294,CSimpleArrayStandardCompareHelper<CPropVariant>>(
    (_QWORD *)a1,
    (__int64 *)a2);
  *(_BYTE *)(a1 + 32) = 0;
  result = a1;
  *(_BYTE *)(a2 + 32) = 1;
  return result;
}
