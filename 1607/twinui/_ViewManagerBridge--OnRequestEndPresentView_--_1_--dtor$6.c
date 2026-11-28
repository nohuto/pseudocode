/*
 * XREFs of _ViewManagerBridge::OnRequestEndPresentView_::_1_::dtor$6 @ 0x1801F95D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewManagerBridge::OnRequestEndPresentView_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  wil::details::StoredCallContextInfo::~StoredCallContextInfo((wil::details::StoredCallContextInfo *)(*(_QWORD *)(a2 + 64) + 40LL));
}
