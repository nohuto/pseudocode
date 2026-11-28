/*
 * XREFs of ??0?$MoveOnCopy@V?$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPlaceholderQosResult@@@@@@@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1804559F8
 * Callers:
 *     sub_1804557D4 @ 0x1804557D4 (sub_1804557D4.c)
 *     sub_18045588C @ 0x18045588C (sub_18045588C.c)
 * Callees:
 *     ??0?$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPlaceholderQosResult@@@@@@QEAA@$$QEAV0@@Z @ 0x180455938 (--0-$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@UPlac.c)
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
