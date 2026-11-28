/*
 * XREFs of _CApplicationManager::OnShellHookMessage_::_1_::dtor$16 @ 0x1801EF963
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::OnShellHookMessage_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  wil::details::StoredCallContextInfo::~StoredCallContextInfo((wil::details::StoredCallContextInfo *)(*(_QWORD *)(a2 + 232) + 40LL));
}
