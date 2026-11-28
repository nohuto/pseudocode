/*
 * XREFs of _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::_lambda_7bf29596f9645d0911dd60e2d8c4e05c__0 @ 0x180460610
 * Callers:
 *     ??1CQosRecorder@@EEAA@XZ @ 0x180460930 (--1CQosRecorder@@EEAA@XZ.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPlaceholderQosResult@@@@@@@Internal@Windows@@QEAA@AEBV012@@Z @ 0x18046077C (--0-$MoveOnCopy@V-$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V-$CSimpleArrayStandardCompa.c)
 *     ??0?$MoveOnCopy@V?$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@@@@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1804607B0 (--0-$MoveOnCopy@V-$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper.c)
 */

__int64 __fastcall lambda_7bf29596f9645d0911dd60e2d8c4e05c_::_lambda_7bf29596f9645d0911dd60e2d8c4e05c__0(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  v9 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)a1 = v9;
  *(_BYTE *)(a1 + 24) = 0;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 40) = a3[1];
  *(_QWORD *)(a1 + 48) = a3[2];
  v10 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 32) = v10;
  v11 = *a4;
  *(_BYTE *)(a1 + 56) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 64) = v11;
  *(_QWORD *)(a1 + 72) = *a5;
  Windows::Internal::MoveOnCopy<CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>>::MoveOnCopy<CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>>(
    a1 + 80,
    a6);
  Windows::Internal::MoveOnCopy<CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>>::MoveOnCopy<CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>>(
    a1 + 120,
    a7);
  Windows::Internal::MoveOnCopy<CCoSimpleArray<CPropVariant,4294967294,CSimpleArrayStandardCompareHelper<CPropVariant>>>::MoveOnCopy<CCoSimpleArray<CPropVariant,4294967294,CSimpleArrayStandardCompareHelper<CPropVariant>>>(
    a1 + 160,
    a8);
  return a1;
}
