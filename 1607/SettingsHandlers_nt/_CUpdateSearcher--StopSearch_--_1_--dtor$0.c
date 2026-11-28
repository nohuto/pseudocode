/*
 * XREFs of _CUpdateSearcher::StopSearch_::_1_::dtor$0 @ 0x1802A58A7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CUpdateSearcher::StopSearch_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((PSRWLOCK *)(a2 + 64));
}
