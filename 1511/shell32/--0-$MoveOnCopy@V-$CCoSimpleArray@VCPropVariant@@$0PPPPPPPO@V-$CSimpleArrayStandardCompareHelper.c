/*
 * XREFs of ??0?$MoveOnCopy@V?$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@@@@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180455A2C
 * Callers:
 *     sub_1804557D4 @ 0x1804557D4 (sub_1804557D4.c)
 *     sub_18045588C @ 0x18045588C (sub_18045588C.c)
 * Callees:
 *     ??0?$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@@@QEAA@$$QEAV0@@Z @ 0x180455998 (--0-$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@VCPropVariant.c)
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
