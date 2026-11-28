/*
 * XREFs of _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::_lambda_7bf29596f9645d0911dd60e2d8c4e05c_ @ 0x180460558
 * Callers:
 *     ??$QueueTask@V_lambda_7bf29596f9645d0911dd60e2d8c4e05c_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_7bf29596f9645d0911dd60e2d8c4e05c_@@@Z @ 0x18046043C (--$QueueTask@V_lambda_7bf29596f9645d0911dd60e2d8c4e05c_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPlaceholderQosResult@@@@@@@Internal@Windows@@QEAA@AEBV012@@Z @ 0x18046077C (--0-$MoveOnCopy@V-$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V-$CSimpleArrayStandardCompa.c)
 *     ??0?$MoveOnCopy@V?$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@@@@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1804607B0 (--0-$MoveOnCopy@V-$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper.c)
 */

__int64 __fastcall lambda_7bf29596f9645d0911dd60e2d8c4e05c_::_lambda_7bf29596f9645d0911dd60e2d8c4e05c_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)a1 = v4;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 40) = a2[5];
  *(_QWORD *)(a1 + 48) = a2[6];
  v5 = a2[4];
  a2[4] = 0LL;
  a2[6] = 0LL;
  a2[5] = 0LL;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 32) = v5;
  *((_BYTE *)a2 + 56) = 1;
  *(_QWORD *)(a1 + 64) = a2[8];
  *(_QWORD *)(a1 + 72) = a2[9];
  Windows::Internal::MoveOnCopy<CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>>::MoveOnCopy<CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>>(
    a1 + 80,
    a2 + 10);
  Windows::Internal::MoveOnCopy<CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>>::MoveOnCopy<CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>>(
    a1 + 120,
    a2 + 15);
  Windows::Internal::MoveOnCopy<CCoSimpleArray<CPropVariant,4294967294,CSimpleArrayStandardCompareHelper<CPropVariant>>>::MoveOnCopy<CCoSimpleArray<CPropVariant,4294967294,CSimpleArrayStandardCompareHelper<CPropVariant>>>(
    a1 + 160,
    a2 + 20);
  return a1;
}
