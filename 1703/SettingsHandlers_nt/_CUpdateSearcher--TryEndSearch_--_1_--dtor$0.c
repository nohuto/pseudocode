/*
 * XREFs of _CUpdateSearcher::TryEndSearch_::_1_::dtor$0 @ 0x180247FE9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CUpdateSearcher::TryEndSearch_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((PSRWLOCK *)(a2 + 40));
}
