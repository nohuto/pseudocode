/*
 * XREFs of ??1?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAA@XZ @ 0x18004AF0C
 * Callers:
 *     _ATL::CExpansionVector::_CExpansionVector_::_1_::dtor$0 @ 0x18004B015 (_ATL--CExpansionVector--_CExpansionVector_--_1_--dtor$0.c)
 *     _ATL::CRegObject::_CRegObject_::_1_::dtor$2 @ 0x18004B0B2 (_ATL--CRegObject--_CRegObject_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::~CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>()
{
  return ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::RemoveAll();
}
