/*
 * XREFs of _CSearchCompletedCallback::CreateInstance_::_1_::dtor$4 @ 0x18023301E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchCompletedCallback::CreateInstance_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(
           *(_QWORD *)(a2 + 72) + 32LL,
           a2);
}
