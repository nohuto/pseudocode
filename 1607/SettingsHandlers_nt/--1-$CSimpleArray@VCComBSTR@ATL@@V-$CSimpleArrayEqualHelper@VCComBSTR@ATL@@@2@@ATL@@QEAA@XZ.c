/*
 * XREFs of ??1?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA@XZ @ 0x1802AB8A4
 * Callers:
 *     _COperator::COperator_::_1_::dtor$5 @ 0x1802AB80D (_COperator--COperator_--_1_--dtor$5.c)
 *     _COperator::_COperator_::_1_::dtor$5 @ 0x1802AB9F0 (_COperator--_COperator_--_1_--dtor$5.c)
 *     _MbaeHardwareIdGeneratorBase::_MbaeHardwareIdGeneratorBase_::_1_::dtor$1 @ 0x1802B26A7 (_MbaeHardwareIdGeneratorBase--_MbaeHardwareIdGeneratorBase_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::~CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>(
        __int64 a1)
{
  return ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(a1);
}
