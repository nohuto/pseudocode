/*
 * XREFs of ??1_bstr_t@@QEAA@XZ @ 0x1801B004C
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty_::_1_::dtor$0 @ 0x1801B0833 (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--GetProperty_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty_::_1_::dtor$1 @ 0x1801B083F (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--GetProperty_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty_::_1_::dtor$2 @ 0x1801B084B (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--GetProperty_--_1_--dtor$2.c)
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty_::_1_::dtor$3 @ 0x1801B0857 (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--GetProperty_--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$8 @ 0x1801B2FD5 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall _bstr_t::~_bstr_t(_bstr_t::Data_t **this)
{
  _bstr_t::_Free(this);
}
