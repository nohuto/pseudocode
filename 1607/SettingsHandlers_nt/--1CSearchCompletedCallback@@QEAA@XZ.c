/*
 * XREFs of ??1CSearchCompletedCallback@@QEAA@XZ @ 0x1802A4B98
 * Callers:
 *     _CSearchCompletedCallback::CreateInstance_::_1_::dtor$2 @ 0x1802A5042 (_CSearchCompletedCallback--CreateInstance_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CSearchCompletedCallback::~CSearchCompletedCallback(CSearchCompletedCallback *this)
{
  std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)this + 32);
}
