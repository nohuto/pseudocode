/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1802A3C18
 * Callers:
 *     _CApplicationFrameService::EndFrameRecovery_::_1_::dtor$0 @ 0x1801F77A2 (_CApplicationFrameService--EndFrameRecovery_--_1_--dtor$0.c)
 *     _CCoSimpleArray_Microsoft::WRL::ComPtr_CApplicationFrameWrapper__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_CApplicationFrameWrapper_____::CCoSimpleArray_Microsoft::WRL::ComPtr_CApplicationFrameWrapper__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_CApplicationFrameWrapper______::_1_::dtor$0 @ 0x1802A3C05 (_CCoSimpleArray_Microsoft--WRL--ComPtr_CApplicationFrameWrapper__4294967294_CSimpleArrayStandard.c)
 *     _CApplicationFrameService::_CApplicationFrameService_::_1_::dtor$1 @ 0x1802A3CCA (_CApplicationFrameService--_CApplicationFrameService_--_1_--dtor$1.c)
 *     _CApplicationFrameService::_CApplicationFrameService_::_1_::dtor$2 @ 0x1802A3CDA (_CApplicationFrameService--_CApplicationFrameService_--_1_--dtor$2.c)
 *     _CApplicationFrameService::_HandleFrameManagerCrash_::_1_::dtor$3 @ 0x1802A478B (_CApplicationFrameService--_HandleFrameManagerCrash_--_1_--dtor$3.c)
 *     _CApplicationFrameService::_HandleFrameManagerCrash_::_1_::dtor$4 @ 0x1802A4797 (_CApplicationFrameService--_HandleFrameManagerCrash_--_1_--dtor$4.c)
 *     _CApplicationFrameService::_HandleFrameManagerCrash_::_1_::dtor$5 @ 0x1802A47A3 (_CApplicationFrameService--_HandleFrameManagerCrash_--_1_--dtor$5.c)
 *     _CApplicationFrameService::_HandleFrameManagerCrash_::_1_::dtor$6 @ 0x1802A47AF (_CApplicationFrameService--_HandleFrameManagerCrash_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>>(
        __int64 a1)
{
  return CTSimpleArray<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>>::RemoveAll(a1);
}
