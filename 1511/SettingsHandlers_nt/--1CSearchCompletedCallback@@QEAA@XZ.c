/*
 * XREFs of ??1CSearchCompletedCallback@@QEAA@XZ @ 0x180232B5C
 * Callers:
 *     _CSearchCompletedCallback::CreateInstance_::_1_::dtor$2 @ 0x18023302E (_CSearchCompletedCallback--CreateInstance_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CSearchCompletedCallback::~CSearchCompletedCallback(CSearchCompletedCallback *this, __int64 a2)
{
  std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(
    (__int64)this + 32,
    a2);
}
