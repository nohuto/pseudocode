/*
 * XREFs of _CSearchCompletedCallback::Invoke_::_1_::dtor$0 @ 0x18022BBD3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSearchCompletedCallback::Invoke_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedRead::~ScopedRead((PSRWLOCK *)(a2 + 72));
}
