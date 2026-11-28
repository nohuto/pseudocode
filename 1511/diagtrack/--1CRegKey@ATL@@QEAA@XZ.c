/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x1800E71FC
 * Callers:
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKeyImpl_::_1_::dtor$3 @ 0x1800E7883 (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateKeyImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValueImpl_::_1_::dtor$2 @ 0x1800E816C (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateSingleValueImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValuesImpl_::_1_::dtor$0 @ 0x1800E8931 (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateValuesImpl_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
