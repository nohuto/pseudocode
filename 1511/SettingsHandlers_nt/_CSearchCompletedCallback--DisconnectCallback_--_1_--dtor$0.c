/*
 * XREFs of _CSearchCompletedCallback::DisconnectCallback_::_1_::dtor$0 @ 0x1802330D9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSearchCompletedCallback::DisconnectCallback_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((PSRWLOCK *)(a2 + 72));
}
