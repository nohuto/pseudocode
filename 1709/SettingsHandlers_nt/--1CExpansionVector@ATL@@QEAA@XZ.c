/*
 * XREFs of ??1CExpansionVector@ATL@@QEAA@XZ @ 0x18004AFEC
 * Callers:
 *     _ATL::CRegObject::_CRegObject_::_1_::dtor$0 @ 0x18004B092 (_ATL--CRegObject--_CRegObject_--_1_--dtor$0.c)
 * Callees:
 *     ?ClearReplacements@CExpansionVector@ATL@@QEAAJXZ @ 0x18004BD20 (-ClearReplacements@CExpansionVector@ATL@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATL::CExpansionVector::~CExpansionVector(ATL::CExpansionVector *this)
{
  ATL::CExpansionVector::ClearReplacements(this);
  ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::RemoveAll(this);
}
