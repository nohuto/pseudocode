/*
 * XREFs of ??1?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA@XZ @ 0x18024DD3C
 * Callers:
 *     _COperator::COperator_::_1_::dtor$5 @ 0x18024DC91 (_COperator--COperator_--_1_--dtor$5.c)
 *     _COperator::_COperator_::_1_::dtor$5 @ 0x18024DE8E (_COperator--_COperator_--_1_--dtor$5.c)
 *     _MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase_::_1_::dtor$1 @ 0x180254851 (_MbaeHardwareIdGeneratorBase--MbaeHardwareIdGeneratorBase_--_1_--dtor$1.c)
 *     _MbaeHardwareIdGeneratorBase::_MbaeHardwareIdGeneratorBase_::_1_::dtor$1 @ 0x1802548E7 (_MbaeHardwareIdGeneratorBase--_MbaeHardwareIdGeneratorBase_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::~CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>(
        __int64 a1)
{
  return ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(a1);
}
